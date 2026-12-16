/*
 * @Author: LetMeFly
 * @Date: 2026-12-16 21:05:39
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-16 21:28:23
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int last_end = -1, last_len = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            while (i + 1 < n && nums[i + 1] <= nums[i]) {
                i++;
            }
            /*
                上一段last_end截止，长度为last_len
                这一段last_end+1到i
            */
            int this_len = i - last_end;
            if (last_end - 1 >= 0 && nums[last_end - 1] <= nums[i]
                || i + 1 < n && last_end >= 0 && nums[last_end] <= nums[i + 1]
            ) {
                ans = max(ans, last_len + this_len);
            } else {
                ans = max(ans, this_len + 1);
            }
            last_end = i;
            last_len = this_len;
        }
        return min(ans, n);
    }
};
