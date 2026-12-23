/*
 * @Author: LetMeFly
 * @Date: 2026-12-23 12:58:50
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-23 17:45:20
 */
class Solution {
    public long appealSum(String s) {
        int[] cnt = new int[26];
        for (int i = 0; i < 26; i++) {
            cnt[i] = -1;
        }
        long f = 0;
        long ans = 0;
        for (int i = 0; i < s.length(); i++) {
            f += i - cnt[s.charAt(i) - 'a'];
            ans += f;
            cnt[s.charAt(i) - 'a'] = i;
        }
        return ans;
    }
}
