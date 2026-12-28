/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 18:14:28
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffs(n);
        for (int i = 0; i < n; i++) {
            if (lights[i]) {  // i - lights[i], i + lights[i]
                diffs[i - lights[i]]++;
                diffs[min(i + lights[i] + 1, n - 1)]--;
            }
        }
        int ans = 0;
        for (int i = 0, cnt = 0; i < n; i++) {
            cnt += diffs[i];
            ans += !cnt;
        }
        return ans;
    }
};
