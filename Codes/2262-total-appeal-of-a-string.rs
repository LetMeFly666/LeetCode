/*
 * @Author: LetMeFly
 * @Date: 2026-12-23 12:58:50
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-23 18:11:15
 */
impl Solution {
    pub fn appeal_sum(s: String) -> i64 {
        let mut cnt = vec![-1; 26];
        let mut f = 0;
        let mut ans: i64 = 0;
        for (i, c) in s.chars().enumerate() {
            let idx = (c as u8 - b'a') as usize;
            f += i as i32 - cnt[idx];
            ans += f as i64;
            cnt[idx] = i as i32;
        }
        ans
    }
}
