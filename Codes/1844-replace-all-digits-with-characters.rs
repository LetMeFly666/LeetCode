/*
 * @Author: LetMeFly
 * @Date: 2026-12-14 10:27:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 12:45:33
 */
impl Solution {
    pub fn replace_digits(s: String) -> String {
        let mut ans = s.into_bytes();
        for i in (1..ans.len()).step_by(2) {
            ans[i] += ans[i - 1] - b'0';  // ans[i] = ans[i - 1] + (ans[i] - '0')
        }
        String::from_utf8(ans).unwrap()
    }
}
