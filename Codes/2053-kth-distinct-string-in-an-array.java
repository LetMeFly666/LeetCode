/*
 * @Author: LetMeFly
 * @Date: 2026-12-30 09:46:15
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-30 09:52:00
 */
import java.util.Map;
import java.util.HashMap;

class Solution {
    public String kthDistinct(String[] arr, int k) {
        Map<String, Integer> cnt = new HashMap<>();
        for (String s : arr) {
            cnt.merge(s, 1, Integer::sum);
        }
        for (String s : arr) {
            if (cnt.get(s) == 1 && --k == 0) {
                return s;
            }
        }
        return "";
    }
}
