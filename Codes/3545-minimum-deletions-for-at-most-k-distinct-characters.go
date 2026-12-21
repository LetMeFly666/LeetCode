/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 07:42:59
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 07:52:21
 */
package main

import "sort"

func minDeletion(s string, k int) int {
	cnt := make([]int, 26)
	for i := 0; i < len(s); i++ {
		cnt[s[i] - 'a']++
	}
	sort.Ints(cnt)
	ans := 0
	for i := 0; i < k; i++ {
		ans += cnt[25 - i]
	}
	return len(s) - ans
}
