/*
 * @Author: LetMeFly
 * @Date: 2026-12-10 07:42:12
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-10 12:51:10
 */
import java.util.Map;
import java.util.HashMap;

class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        Map<Integer, Integer> ma = new HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            ma.put(nums[i], i);
        }
        for (int[] op : operations) {
            ma.put(op[1], ma.remove(op[0]));
        }
        ma.forEach((val, idx) -> nums[idx] = val);
        return nums;
    }
}
