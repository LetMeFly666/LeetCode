/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 07:41:09
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 07:45:05
 */
package main

func abs3732(a int) int {
	if a < 0 {
		return -a
	}
	return a
}

func maxProduct(nums []int) int64 {
	top1, top2 := 0, 0
	for _, t := range nums {
		t = abs3732(t)
		if t > top1 {
			top2 = top1
			top1 = t
		} else if t > top2 {
			top2 = t
		}
	}
	return int64(100000 * top1 * top2)
}
