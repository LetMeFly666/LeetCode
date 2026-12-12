#include <bits/stdc++.h>
using namespace std;
using Clock = chrono::steady_clock;
struct Result {
    vector<vector<int>> ans;
    double build_ms = 0, start_ms = 0, dfs_ms = 0, reverse_ms = 0;
    int start = -1;
};
static inline double ms(Clock::time_point a, Clock::time_point b) {
    return chrono::duration<double, milli>(b-a).count();
}

Result runA(const vector<vector<int>>& pairs) {
    auto all0 = Clock::now();
    unordered_map<int, vector<int>> graph;
    unordered_map<int, int> degree_diff;
    auto t0 = Clock::now();
    for (const auto& p : pairs) {
        graph[p[0]].push_back(p[1]);
        degree_diff[p[0]]--;
        degree_diff[p[1]]++;
    }
    auto t1 = Clock::now();
    Result r;
    r.build_ms = ms(t0,t1);
    auto t2 = Clock::now();
    int start;
    for (auto&& [node, diff] : degree_diff) {
        start = node;
        if (diff == -1) break;
    }
    r.start = start;
    auto t3 = Clock::now();
    r.start_ms = ms(t2,t3);
    auto& ans = r.ans;
    auto dfs = [&] (this auto&& dfs, int x) -> void {
        vector<int>& v = graph[x];
        while (!v.empty()) {
            int next = v.back();
            v.pop_back();
            dfs(next);
            ans.push_back({x, next});
        }
    };
    auto t4 = Clock::now();
    dfs(start);
    auto t5 = Clock::now();
    r.dfs_ms = ms(t4,t5);
    ranges::reverse(ans);
    auto t6 = Clock::now();
    r.reverse_ms = ms(t5,t6);
    (void)all0;
    return r;
}

Result runB(const vector<vector<int>>& pairs) {
    auto all0 = Clock::now();
    unordered_map<int, vector<pair<int,int>>> g;
    unordered_map<int, int> in_deg;
    auto t0 = Clock::now();
    for (int i = 0; i < (int)pairs.size(); i++) {
        int x = pairs[i][0], y = pairs[i][1];
        g[x].emplace_back(y, i);
        in_deg[y]++;
    }
    auto t1 = Clock::now();
    Result r;
    r.build_ms = ms(t0,t1);
    int start = 0;
    auto t2 = Clock::now();
    for (auto& [i, to] : g) {
        if (to.size() == (size_t)in_deg[i] + 1) {
            start = i;
            break;
        }
        start = i;
    }
    auto t3 = Clock::now();
    r.start = start;
    r.start_ms = ms(t2,t3);
    auto& ans = r.ans;
    auto dfs = [&] (this auto&& dfs, int x) -> void {
        while (!g[x].empty()) {
            auto [y, i] = g[x].back();
            g[x].pop_back();
            dfs(y);
            ans.push_back(pairs[i]);
        }
    };
    auto t4 = Clock::now();
    dfs(start);
    auto t5 = Clock::now();
    r.dfs_ms = ms(t4,t5);
    ranges::reverse(ans);
    auto t6 = Clock::now();
    r.reverse_ms = ms(t5,t6);
    (void)all0;
    return r;
}

// Diagnostic C: exactly B's representation and output construction,
// but cache the adjacency-vector reference once per DFS invocation.
Result runBCached(const vector<vector<int>>& pairs) {
    unordered_map<int, vector<pair<int,int>>> g;
    unordered_map<int, int> in_deg;
    auto t0 = Clock::now();
    for (int i = 0; i < (int)pairs.size(); i++) {
        int x = pairs[i][0], y = pairs[i][1];
        g[x].emplace_back(y, i);
        in_deg[y]++;
    }
    auto t1 = Clock::now();
    Result r;
    r.build_ms = ms(t0,t1);
    int start = 0;
    auto t2 = Clock::now();
    for (auto& [i, to] : g) {
        if (to.size() == (size_t)in_deg[i] + 1) { start = i; break; }
        start = i;
    }
    auto t3 = Clock::now();
    r.start = start;
    r.start_ms = ms(t2,t3);
    auto& ans = r.ans;
    auto dfs = [&] (this auto&& dfs, int x) -> void {
        auto& edges = g[x];
        while (!edges.empty()) {
            auto [y, i] = edges.back();
            edges.pop_back();
            dfs(y);
            ans.push_back(pairs[i]);
        }
    };
    auto t4 = Clock::now();
    dfs(start);
    auto t5 = Clock::now();
    r.dfs_ms = ms(t4,t5);
    ranges::reverse(ans);
    auto t6 = Clock::now();
    r.reverse_ms = ms(t5,t6);
    return r;
}

int main(int argc, char** argv) {
    if (argc < 2) return 2;
    ifstream fin(argv[1]);
    string s((istreambuf_iterator<char>(fin)), {});
    vector<vector<int>> pairs;
    for (size_t i=0; i<s.size();) {
        if (!isdigit((unsigned char)s[i])) { ++i; continue; }
        int x=0;
        while (i<s.size() && isdigit((unsigned char)s[i])) x=x*10+(s[i++]-'0');
        while (i<s.size() && !isdigit((unsigned char)s[i])) ++i;
        if (i>=s.size()) break;
        int y=0;
        while (i<s.size() && isdigit((unsigned char)s[i])) y=y*10+(s[i++]-'0');
        pairs.push_back({x,y});
    }
    cerr << "n=" << pairs.size() << '\n';

    // Warm-up all implementations.
    auto wa=runA(pairs); auto wb=runB(pairs); auto wc=runBCached(pairs);
    if (wa.ans != wb.ans || wa.ans != wc.ans) {
        cerr << "Warm-up output mismatch: " << wa.ans.size() << ' ' << wb.ans.size() << ' ' << wc.ans.size() << '\n';
        return 3;
    }

    struct Sample { double wall, build, start, dfs, rev; };
    vector<Sample> A,B,C;
    constexpr int R=31;
    A.reserve(R); B.reserve(R); C.reserve(R);
    for (int k=0;k<R;k++) {
        auto callA=[&]{ auto t=Clock::now(); auto r=runA(pairs); auto e=Clock::now();
            if(r.ans.size()!=pairs.size()) abort();
            A.push_back({ms(t,e),r.build_ms,r.start_ms,r.dfs_ms,r.reverse_ms}); return r; };
        auto callB=[&]{ auto t=Clock::now(); auto r=runB(pairs); auto e=Clock::now();
            if(r.ans.size()!=pairs.size()) abort();
            B.push_back({ms(t,e),r.build_ms,r.start_ms,r.dfs_ms,r.reverse_ms}); return r; };
        auto callC=[&]{ auto t=Clock::now(); auto r=runBCached(pairs); auto e=Clock::now();
            if(r.ans.size()!=pairs.size()) abort();
            C.push_back({ms(t,e),r.build_ms,r.start_ms,r.dfs_ms,r.reverse_ms}); return r; };
        // Rotate call order to reduce systematic order/frequency bias.
        int order=k%6;
        if(order==0){auto a=callA(); auto b=callB(); auto c=callC(); if(a.ans!=b.ans||a.ans!=c.ans) abort();}
        if(order==1){auto b=callB(); auto c=callC(); auto a=callA(); if(a.ans!=b.ans||a.ans!=c.ans) abort();}
        if(order==2){auto c=callC(); auto a=callA(); auto b=callB(); if(a.ans!=b.ans||a.ans!=c.ans) abort();}
        if(order==3){auto c=callC(); auto b=callB(); auto a=callA(); if(a.ans!=b.ans||a.ans!=c.ans) abort();}
        if(order==4){auto b=callB(); auto a=callA(); auto c=callC(); if(a.ans!=b.ans||a.ans!=c.ans) abort();}
        if(order==5){auto a=callA(); auto c=callC(); auto b=callB(); if(a.ans!=b.ans||a.ans!=c.ans) abort();}
    }
    auto report=[&](const char* name, vector<Sample>& v){
        auto stat=[&](auto getter){ vector<double>x; for(auto&s:v)x.push_back(getter(s)); sort(x.begin(),x.end());
            double sum=accumulate(x.begin(),x.end(),0.0);
            cout<<fixed<<setprecision(3)<<"  "<<name<<" "<<"median="<<x[x.size()/2]<<" ms, mean="<<sum/x.size()<<" ms, p10="<<x[(x.size()-1)/10]<<" ms, p90="<<x[(x.size()-1)*9/10]<<" ms\n"; };
        cout<<name<<" ("<<v.size()<<" runs)\n";
        cout<<"  wall     "; stat([](auto&s){return s.wall;});
        cout<<"  build    "; stat([](auto&s){return s.build;});
        cout<<"  start    "; stat([](auto&s){return s.start;});
        cout<<"  dfs      "; stat([](auto&s){return s.dfs;});
        cout<<"  reverse  "; stat([](auto&s){return s.rev;});
    };
    report("A",A); report("B",B); report("B_cached",C);
    cout<<"output_edges="<<wa.ans.size()<<" start(A/B/C)="<<wa.start<<"/"<<wb.start<<"/"<<wc.start<<"\n";

    // Separate one-off depth probe (not included in the timing samples).
    unordered_map<int, vector<int>> graph;
    for (auto &p:pairs) graph[p[0]].push_back(p[1]);
    int maxDepth=0, calls=0, popped=0;
    auto dfsDepth = [&](this auto&& self, int x, int d)->void {
        ++calls; maxDepth=max(maxDepth,d);
        auto &v=graph[x];
        while(!v.empty()){int y=v.back();v.pop_back();++popped;self(y,d+1);}
    };
    dfsDepth(1,1);
    cout<<"depth_probe: calls="<<calls<<", popped_edges="<<popped<<", max_recursive_depth="<<maxDepth<<"\n";
}
