/*
 * @Author: LetMeFly
 * @Date: 2026-12-04 13:04:24
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-04 13:06:58
 */
package main

func firstMatchingIndex(s string) int {
	n := len(s)
	half := n / 2
	for i := 0; i <= half; i++ {
		if s[i] == s[n - i - 1] {
			return i
		}
	}
	return -1
}
