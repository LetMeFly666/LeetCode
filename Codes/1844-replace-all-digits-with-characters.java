/*
 * @Author: LetMeFly
 * @Date: 2026-12-14 10:27:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 12:41:12
 */
class Solution {
    public String replaceDigits(String s) {
        char[] ans = s.toCharArray();
        for (int i = 1, n = s.length(); i < n; i += 2) {
            ans[i] = (char)(ans[i - 1] + (ans[i] - '0'));
        }
        return new String(ans);
    }
}
