/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 07:47:35
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 09:24:03
 */
import java.util.List;
import java.util.ArrayList;

class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        boolean[] v = new boolean[101];
        for (Integer b : bulbs) {
            v[b] = !v[b];
        }
        List<Integer> ans = new ArrayList<>();
        for (int i = 1; i <= 100; i++) {
            if (v[i]) {
                ans.add(i);
            }
        }
        return ans;
    }
}
