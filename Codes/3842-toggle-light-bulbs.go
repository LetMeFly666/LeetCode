/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 07:47:35
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 09:22:07
 */
package main

func toggleLightBulbs(bulbs []int) (ans []int) {
	v := make([]bool, 101)
	for _, b := range bulbs {
		v[b] = !v[b]
	}
	for i, b := range v {
		if b {
			ans = append(ans, i)
		}
	}
	return
}
