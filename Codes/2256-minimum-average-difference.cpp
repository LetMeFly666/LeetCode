/*
 * @Author: LetMeFly
 * @Date: 2026-12-08 09:19:44
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-08 09:26:46
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

typedef long long ll;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll s = accumulate(nums.begin(), nums.end(), 0LL);
        int ans = 0;
        ll now = 0;
        ll mini = 1000000000000LL;
        for (int i = 0, n = nums.size(); i < n; i++) {
            now += nums[i];
            ll this_diff = abs(now / (i + 1) - (i == n - 1 ? 0 : (s - now) / (n - i - 1)));
            if (this_diff < mini) {
                mini = this_diff;
                ans = i;
            }
        }
        return ans;
    }
};
