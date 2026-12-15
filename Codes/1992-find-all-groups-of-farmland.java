/*
 * @Author: LetMeFly
 * @Date: 2026-12-15 07:47:02
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-15 13:08:11
 */
import java.util.List;
import java.util.ArrayList;

class Solution {
    public int[][] findFarmland(int[][] land) {
        int n = land.length, m = land[0].length;
        List<int[]> ans = new ArrayList<>();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0 || i > 0 && land[i - 1][j] == 1 || j > 0 && land[i][j - 1] == 1) {
                    continue;
                }
                int x = i, y = j;
                while (x + 1 < n && land[x + 1][j] == 1) {
                    x++;
                }
                while (y + 1 < m && land[i][y + 1] == 1) {
                    y++;
                }
                ans.add(new int[]{i, j, x, y});
            }
        }
        return ans.toArray(new int[ans.size()][]);
    }
}
