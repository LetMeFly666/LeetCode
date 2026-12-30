/*
 * @Author: LetMeFly
 * @Date: 2026-12-30 09:46:15
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-30 14:01:24
 */
use std::collections::HashMap;

impl Solution {
    pub fn kth_distinct(arr: Vec<String>, mut k: i32) -> String {
        let mut cnt: HashMap<String, i32> = HashMap::new();
        for s in arr.iter() {
            cnt[s] += 1;
        }
        

        "".to_string()
    }
}
