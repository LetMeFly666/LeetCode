/*
 * @Author: LetMeFly
 * @Date: 2026-12-31 07:37:08
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-31 07:37:51
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a = edges[0][0], b = edges[0][1];
        return a == edges[1][0] || a == edges[1][1] ? a : b;
    }
};
