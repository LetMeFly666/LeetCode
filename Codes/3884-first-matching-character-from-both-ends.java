/*
 * @Author: LetMeFly
 * @Date: 2026-12-04 13:04:24
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-04 13:07:52
 */
class Solution {
    public int firstMatchingIndex(String s) {
        for (int i = 0, n = s.length(), half = n / 2; i <= half; i++) {
            if (s.charAt(i) == s.charAt(n - i - 1)) {
                return i;
            }
        }
        return -1;
    }
}
