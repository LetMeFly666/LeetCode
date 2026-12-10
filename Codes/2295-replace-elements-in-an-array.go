/*
 * @Author: LetMeFly
 * @Date: 2026-12-10 07:42:12
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-10 07:56:27
 */
package main

func arrayChange(nums []int, operations [][]int) []int {
	ma := map[int]int{}
	for i, v := range nums {
		ma[v] = i
	}
	for _, op := range operations {
		ma[op[1]] = ma[op[0]]
		delete(ma, op[0])
	}
	for val, idx := range ma {
		nums[idx] = val
	}
	return nums
}
