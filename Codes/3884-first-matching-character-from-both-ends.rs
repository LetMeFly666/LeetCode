/*
 * @Author: LetMeFly
 * @Date: 2026-12-04 13:04:24
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-04 13:13:34
 */
impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        let s = s.as_bytes();
        let n: usize = s.len();
        for i in 0..=n/2 {
            if s[i] == s[n - i - 1] {
                return i as i32;
            }
        }
        -1
    }
}
