/*
 * @Author: LetMeFly
 * @Date: 2026-12-31 07:37:08
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-31 07:40:20
 */
package main

func findCenter(edges [][]int) int {
	a, b := edges[0][0], edges[0][1]
	if a == edges[1][0] || a == edges[1][1] {
		return a
	}
	return b
}
