/*
 * @Author: LetMeFly
 * @Date: 2026-12-09 09:59:13
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-09 12:49:51
 */
import java.util.Set;
import java.util.HashSet;;

class Solution {
    private boolean ok(String a, String b, Set<Integer> se, int start) {
        for (int i = 0; i < b.length(); i++) {
            char c = a.charAt(i + start);
            char d = b.charAt(i);
            if (c != d && !se.contains(d * 1000 + c)) {
                return false;
            }
        }
        return true;
    }

    public boolean matchReplacement(String s, String sub, char[][] mappings) {
        Set<Integer> se = new HashSet<>();
        for (char[] mapping : mappings) {
            se.add(mapping[0] * 1000 + mapping[1]);
        }
        int n = s.length(), m = sub.length();
        for (int i = 0; i + m <= n; i++) {
            if (ok(s, sub, se, i)) {
                return true;
            }
        }
        return false;
    }
}
