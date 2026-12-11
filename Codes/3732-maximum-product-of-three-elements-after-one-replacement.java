/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 07:41:09
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 07:46:45
 */
class Solution {
    public long maxProduct(int[] nums) {
        int top1 = 0, top2 = 0;
        for (int t : nums) {
            t = Math.abs(t);
            if (t > top1) {
                top2 = top1;
                top1 = t;
            } else if (t > top2) {
                top2 = t;
            }
        }
        return 100000L * top1 * top2;
    }
}
