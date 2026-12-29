/*
 * @Author: LetMeFly
 * @Date: 2026-12-29 07:49:07
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-29 10:23:47
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n);
        for (vector<int>& edge : edges) {
            pre[edge[1]] |= 1 << edge[0];
        }
        vector<int> f(1 << n, -1);
        f[0] = 0;
        for (int i = 0; i < (1 << n); i++) {
            if (f[i]==-1){
                continue;
            }
            for (int j = 0; j < n; j++) {
                if ((i & pre[j])== pre[j] && ((i >> j) & 1) == 0) {
                    int newid = i | (1 << j);
                    f[newid] = max(f[newid], f[i] + (__builtin_popcount(i) + 1) * score[j]);
                    // printf("i = %d, j = %d, f[%d] = %d\n", i, j, newid, f[newid]);  //***
                }
            }
        }
        return f.back();
    }
};