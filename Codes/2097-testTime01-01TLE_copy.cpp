/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 13:58:00
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 13:58:02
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
        vector<vector<int>> ans;
        ans.reserve(m);
        auto dfs = [&](this auto& dfs, int x) -> void {
            auto& nxt = g[x];
            while (!nxt.empty()) {
                int y = nxt.back();
                nxt.pop_back();
                dfs(y);
                ans.emplace_back(vector<int>{x, y});
            }
        };
        int start = -1;
        for (const auto& [x, out] : g) {
            start = x;

            if (out.size() - indeg[x] == 1) {
                break;
            }
        }
        dfs(start);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};