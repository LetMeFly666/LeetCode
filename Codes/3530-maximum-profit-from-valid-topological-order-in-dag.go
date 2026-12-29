/*
 * @Author: LetMeFly
 * @Date: 2026-12-29 18:08:01
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-29 18:13:04
 */
package main

import "math/bits"

func maxProfit(n int, edges [][]int, score []int) int {
	pre := make([]int, n)
	for _, edge := range edges {
		pre[edge[1]] |= 1 << edge[0]
	}
	f := make([]int, 1 << n)
	for i := range f {
		f[i] = -1
	}
	f[0] = 0

	for i := range f {
		if f[i] == -1 {
			continue
		}
		for j := range pre {
			if (i >> j & 1) == 0 && i & pre[j] == pre[j] {
				newid := i | 1 << j
				f[newid] = max(f[newid], f[i] + (bits.OnesCount(uint(i)) + 1) * score[j])
			}
		}
	}
	return f[(1 << n) - 1]
}
