/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 07:47:35
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 07:51:39
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> v(101);
        for (int b : bulbs) {
            v[b] = !v[b];
        }
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (v[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
