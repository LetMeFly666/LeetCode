/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 18:18:13
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffs(n + 2);
        for (int i = 0; i < n; i++) {
            if (lights[i]) {  // i - lights[i], i + lights[i]
                diffs[max(0, i - lights[i] + 1)]++;
                diffs[min(i + lights[i] + 2, n)]--;
            }
        }
        int ans = 0;
        for (int i = 0, cnt = lights[0]; i < n; i++) {
            cnt += diffs[i + 1];
            ans += !cnt;
        }
        return ans;
    }
};
