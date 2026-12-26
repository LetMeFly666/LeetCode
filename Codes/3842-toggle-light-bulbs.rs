/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 07:47:35
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 12:20:53
 */
impl Solution {
    pub fn toggle_light_bulbs(bulbs: Vec<i32>) -> Vec<i32> {
        let mut v = vec![false; 101];
        for b in bulbs.into_iter() {
            let b = b as usize;
            v[b] = !v[b];
        }
        let mut ans = vec![];
        for (i, b) in v.into_iter().enumerate() {
            if b {
                ans.push(i as i32);
            }
        }
        ans
    }
}
