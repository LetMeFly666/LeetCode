/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 20:03:41
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 13:01:03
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
private:
    vector<vector<int>> ans;
    unordered_map<int, vector<int>> graph;

    void dfs(int x) {
        // vector<int>& v = graph[x];
        while (!graph[x].empty()) {
            int next = graph[x].back();
            graph[x].pop_back();
            dfs(next);
            ans.push_back({x, next});
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        ans.clear();
        graph.clear();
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

        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};
