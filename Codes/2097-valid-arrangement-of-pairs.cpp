/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 20:03:41
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 17:52:53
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
