/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 20:03:41
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 18:27:59
 */
#include "_[1,2]toVector.h"

// input is here: https://github.com/user-attachments/files/36257511/2097-input.txt

class Solution_Original {
private:
    vector<vector<int>> ans;
    unordered_map<int, vector<int>> graph;

    void dfs(int x) {
        vector<int>& v = graph[x];
        while (!v.empty()) {
            int next = v.back();
            v.pop_back();
            dfs(next);
            ans.push_back({x, next});
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree_diff;  // indegree - outdegree
        for (vector<int>& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            degree_diff[pair[0]]--;
            degree_diff[pair[1]]++;
        }
        
        int start;
        for (auto&& [node, diff] : degree_diff) {
            start = node;
            if (diff == -1) {
                break;
            }
        }

        ans.reserve(pairs.size());
        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};

class Solution_ReserveAns {
private:
    int idx;  // ans_idx
    vector<vector<int>> ans;
    unordered_map<int, vector<int>> graph;

    void dfs(int x) {
        vector<int>& v = graph[x];
        while (!v.empty()) {
            int next = v.back();
            v.pop_back();
            dfs(next);
            // ans.push_back({x, next});
            ans[idx][0] = x;
            ans[idx++][1] = next;
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree_diff;  // indegree - outdegree
        for (vector<int>& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            degree_diff[pair[0]]--;
            degree_diff[pair[1]]++;
        }
        
        int start;
        for (auto&& [node, diff] : degree_diff) {
            start = node;
            if (diff == -1) {
                break;
            }
        }

        ans = vector<vector<int>>(pairs.size(), vector<int>(2));
        idx = 0;
        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};


int main() {
    freopen("Codes/2097-input.txt", "r", stdin);
    vector<vector<int>> pairs;
    {
        string s;
        cin >> s;
        pairs = stringToVectorVector(s);
    }
    auto start = chrono::steady_clock::now();
    Solution_Original ori;
    ori.validArrangement(pairs);
    auto t1 = chrono::steady_clock::now();
    Solution_ReserveAns rev;
    rev.validArrangement(pairs);
    auto end = chrono::steady_clock::now();
    auto cost1 = chrono::duration_cast<chrono::microseconds>(t1 - start);
    auto cost2 = chrono::duration_cast<chrono::microseconds>(end - t1);
    cerr << "original: " << cost1.count() << " us" << endl;
    cerr << "reversed: " << cost2.count() << " us" << endl;
    return 0;
}
