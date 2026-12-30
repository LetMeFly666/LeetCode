/*
 * @Author: LetMeFly
 * @Date: 2026-12-30 09:46:15
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-30 14:27:39
 */
use std::collections::HashMap;

impl Solution {
    pub fn kth_distinct(arr: Vec<String>, mut k: i32) -> String {
        let mut cnt = HashMap::new();
        for s in &arr {
            *cnt.entry(s.as_str()).or_insert(0) += 1;
        }
        for s in

        "".to_string()
    }
}
