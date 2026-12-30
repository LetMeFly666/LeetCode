/*
 * @Author: LetMeFly
 * @Date: 2026-12-31 07:37:08
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-31 07:41:04
 */
class Solution {
    public int findCenter(int[][] edges) {
        int a = edges[0][0];
        int b = edges[0][1];
        return a == edges[1][0] || a == edges[1][1] ? a : b;
    }
}
