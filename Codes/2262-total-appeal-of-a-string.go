/*
 * @Author: LetMeFly
 * @Date: 2026-12-23 12:58:50
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-23 17:42:17
 */
package main

func appealSum(s string) int64 {
	cnt := make([]int, 26)
	for i := range cnt {
		cnt[i] = -1
	}
	f := 0
	ans := 0
	for i := 0; i < len(s); i++ {
		f = f - cnt[s[i] - 'a'] - 1
		ans += f
		cnt[s[i] - 'a'] = i
	}
	return int64(ans)
}
