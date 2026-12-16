/*
 * @Author: LetMeFly
 * @Date: 2026-12-16 20:47:35
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-16 20:56:37
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        size_t n = nums.size();
        if (n == 1) {
            return 1;
        }
        vector<int> suffix(n + 1, 1);
        suffix.back() = 0;
        for (size_t i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                suffix[i] = suffix[i + 1] + 1;
            }
        }
        int ans = suffix[1] + 1;
        int prefix = 1;
        for (size_t i = 1; i < n; i++) {
            // prefix是到i-1的prefix
            ans = max(ans, prefix + 1 + suffix[i + 1]);
            if (nums[i] >= nums[i - 1]) {
                prefix++;
            } else {
                prefix = 1;
            }
        }
        return ans;
    }
};
