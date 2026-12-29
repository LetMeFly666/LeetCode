/*
 * @Author: LetMeFly
 * @Date: 2026-12-29 18:14:55
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-29 18:18:57
 */
import java.util.Arrays;

class Solution {
    public int maxProfit(int n, int[][] edges, int[] score) {
        int[] pre = new int[n];
        for (int[] edge : edges) {
            pre[edge[1]] |= 1 << edge[0];
        }
        int[] f = new int[1 << n];
        Arrays.fill(f, -1);
        f[0] = 0;

        for (int i = 0; i < 1 << n; i++) {
            if (pre[i] == -1) {
                continue;
            }
            for (int j = 0; j < n; j++) {
                if ((i >> j & 1) == 0 && (i & pre[j]) == pre[j]) {
                    int newid = i | 1 << j;
                    f[newid] = Math.max(f[newid], f[i] + (Integer.bitCount(i) + 1) * score[j]);
                }
            }
        }
        return f[(1 << n) - 1];
    }
}
