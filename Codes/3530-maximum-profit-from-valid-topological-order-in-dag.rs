/*
 * @Author: LetMeFly
 * @Date: 2026-12-29 16:55:47
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-29 17:07:31
 */
impl Solution {
    pub fn max_profit(n: i32, edges: Vec<Vec<i32>>, score: Vec<i32>) -> i32 {
        let n = n as usize;
        let mut pre = vec![0; n];
        for edge in edges.into_iter() {
            pre[edge[1] as usize] |= 1 << edge[0];
        }
        let mut f = vec![-1; 1<<n];
        f[0] = 0;
        for i in 0..(1<<n) {
            if f[i] == -1 {
                continue;
            }
            for j in 0..n {
                if (i >> j & 1) == 0 && i & pre[j] == pre[j] {
                    let newid = i | 1 << j;
                    f[newid] = f[newid].max(f[i] + (i.count_ones() as i32 + 1) * score[j]);
                }
            }
        }
        *f.last().unwrap()
    }
}
