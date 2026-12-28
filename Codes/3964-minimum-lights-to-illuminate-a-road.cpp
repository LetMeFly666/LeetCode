/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 12:53:24
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minLights(vector<int>& lights) {
        int last = -1;
        int ans = 0;
        int n = lights.size();
        for (int i = 0; i < n; i++) {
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
        return ans + max(0, (n - last + 2) / 3);
    }
};
