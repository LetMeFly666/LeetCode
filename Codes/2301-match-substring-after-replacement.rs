/*
 * @Author: LetMeFly
 * @Date: 2026-12-09 09:59:13
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-09 16:14:06
 */
use std::collections::HashSet;

impl Solution {
    fn ok(a: &[u8], b: &[u8], se: &HashSet<(u8, u8)>) -> bool {
        for i in 0..a.len() {
            if a[i] != b[i] && !se.contains(&(b[i], a[i])) {
                return false;
            }
        }
        true
    }

    pub fn match_replacement(s: String, sub: String, mappings: Vec<Vec<char>>) -> bool {
        let mut se = HashSet::new();
        for mapping in mappings.into_iter() {
            se.insert((mapping[0] as u8, mapping[1] as u8));
        }

        let s = s.as_bytes();
        let sub = sub.as_bytes();
        let n = s.len();
        let m = sub.len();

        for i in 0..(n - m + 1) {
            if Self::ok(&s[i..i + m], sub, &se) {
                return true;
            }
        }
        false
    }
}
