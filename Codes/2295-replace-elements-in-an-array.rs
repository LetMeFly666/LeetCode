/*
 * @Author: LetMeFly
 * @Date: 2026-12-10 07:42:12
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-10 13:00:44
 */
use std::collections::HashMap;

impl Solution {
    pub fn array_change(mut nums: Vec<i32>, operations: Vec<Vec<i32>>) -> Vec<i32> {
        let mut ma = HashMap::new();
        for (i, &v) in nums.iter().enumerate() {
            ma.insert(v, i);
        }
        for op in operations.into_iter() {
            ma.insert(op[1], ma.remove(&op[0]).unwrap());
        }

        nums
    }
}
