/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 20:03:41
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 13:06:58
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

/*
1-2 2-3 3-4 4-1 1-3

1-2
1-3
*/
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> graph;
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

        vector<vector<int>> ans;
        auto dfs = [&](this auto&& dfs, int x) -> void {
            vector<int>& v = graph[x];
            while (!v.empty()) {
                int next = v.back();
                v.pop_back();
                dfs(next);
                ans.push_back({x, next});
            }
        };

        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};
