/*
 * @Author: LetMeFly
 * @Date: 2026-12-30 09:46:15
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-30 15:42:48
 */
use std::collections::HashMap;

impl Solution {
    pub fn kth_distinct(arr: Vec<String>, mut k: i32) -> String {
        let mut cnt = HashMap::new();
        for s in &arr {
            *cnt.entry(s.as_str()).or_insert(0) += 1;
        }

        let mut target = None;
        for (i, s) in arr.iter().enumerate() {
            if cnt[s.as_str()] == 1 {
                k -= 1;
                if k == 0 {
                    target = Some(i);
                    break;
                }
            }
        }

        drop(cnt);
        match target {
            None => String::new(),
            Some(i) => arr.into_iter().nth(i).unwrap(),
        }
    }
}
