/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 07:42:59
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 07:50:45
 */
package main

func minDeletion(s string, k int) int {
	cnt := make([]int, 26)
	for _, c := range s {
		cnt[byte(c) - 'a']++
	}

}
