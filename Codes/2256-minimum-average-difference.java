/*
 * @Author: LetMeFly
 * @Date: 2026-12-08 09:19:44
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-08 14:32:27
 */
class Solution {
    public int minimumAverageDifference(int[] nums) {
        long s = 0;
        for (int t : nums) {
            s += t;
        }

        long mini = 1000000000000l;
        long now_s = 0;
        int ans = 0;
        for (int i = 0, n = nums.length; i < n; i++) {
            now_s += nums[i];
            long this_val = Math.abs(now_s / (i + 1) - (i < n - 1 ? (s - now_s) / (n - i - 1) : 0));
            if (this_val < mini) {
                mini = this_val;
                ans = i;
            }
        }
        return ans;
    }
}
