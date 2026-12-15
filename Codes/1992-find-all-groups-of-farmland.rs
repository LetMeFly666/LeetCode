/*
 * @Author: LetMeFly
 * @Date: 2026-12-15 07:47:02
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-15 13:12:43
 */
impl Solution {
    pub fn find_farmland(land: Vec<Vec<i32>>) -> Vec<Vec<i32>> {
        let n = land.len();
        let m = land[0].len();
        let mut ans: Vec<Vec<i32>> = vec![];
        for i in 0..n {
            for j in 0..m {
                if land[i][j] == 0 || i > 0 && land[i - 1][j] == 1 || j > 0 && land[i][j - 1] == 1 {
                    continue;
                }
                let mut x = i;
                let mut y = j;
                while x + 1 < n && land[x + 1][j] == 1 {
                    x += 1;
                }
                while y + 1 < m && land[i][y + 1] == 1 {
                    y += 1;
                }
                ans.push(vec![i as i32, j as i32, x as i32, y as i32])
            }
        }
        ans
    }
}
