/*
 * @Author: LetMeFly
 * @Date: 2026-12-08 09:19:44
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-08 14:53:58
 */
impl Solution {
    pub fn minimum_average_difference(nums: Vec<i32>) -> i32 {
        let s: i64 = nums.iter().map(|&x| x as i64).sum();
        let mut s_now: i64 = 0;
        let mut mini_val: i64 = 1000000000000;
        let mut ans = 0;
        for (i, &t) in nums.iter().enumerate() {
            s_now += t as i64;
            let this_val = ((s_now / (i as i64 + 1))
                - if i < nums.len() - 1 {
                    (s - s_now) / (nums.len() - i - 1) as i64
                } else {
                    0
                })
            .abs();
            if this_val < mini_val {
                mini_val = this_val;
                ans = i;
            }
        }
        ans as i32
    }
}
