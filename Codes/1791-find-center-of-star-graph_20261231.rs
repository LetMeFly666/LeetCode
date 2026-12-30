/*
 * @Author: LetMeFly
 * @Date: 2026-12-31 07:37:08
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-31 07:42:31
 */
impl Solution {
    pub fn find_center(edges: Vec<Vec<i32>>) -> i32 {
        let a = edges[0][0];
        let b = edges[0][1];
        if a == edges[1][0] || a == edges[1][1] {
            a
        } else {
            b
        }
    }
}
