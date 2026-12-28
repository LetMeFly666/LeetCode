/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 12:51:01
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minLights(vector<int>& lights) {
        int last = -1;
        int ans = 0;
        for (int i = 0, n = lights.size(); i < n; i++) {
            if (!lights[i]) {
                continue;
            }
            last = max(last, i + lights[i]);
            int block = i - lights[i];
            if (block <= 0) {
                continue;
            }
            ans += (block + 2) / 3;
        }
        return ans;
    }
};
