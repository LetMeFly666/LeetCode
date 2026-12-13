/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 07:41:09
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 07:54:15
 */
impl Solution {
    pub fn max_product(nums: Vec<i32>) -> i64 {
        let (top1, top2) = nums.into_iter().fold((0, 0), |(a, b), x| {
            let x = x.abs();
            (a.max(x), b.max(a.min(x)))
        });
        100000 as i64 * top1 as i64 * top2 as i64
    }
}
