/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 13:58:24
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 13:58:26
 */
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> g;
        int m = pairs.size();
        unordered_map<int, int> indeg;
        for (const auto& p : pairs) {
            int s = p[0], e = p[1];
            g[s].emplace_back(e);
            indeg[e]++;
        }
        vector<vector<int>> ans(m, vector<int>(2));
        int idx = 0;
        auto dfs = [&](auto& dfs, int x) -> void {
            auto& nxt = g[x];
            while (!nxt.empty()) {
                int y = nxt.back();
                nxt.pop_back();
                dfs(dfs, y);
                ans[idx][0] = x;
                ans[idx][1] = y;
                idx++;
            }
        };
        int start = -1;
        for (const auto& [x, out] : g) {
            start = x;
            if (out.size() - indeg[x] == 1) {
                break;
            }
        }
        dfs(dfs, start);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};