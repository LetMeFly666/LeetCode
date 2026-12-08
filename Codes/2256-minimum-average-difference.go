/*
 * @Author: LetMeFly
 * @Date: 2026-12-08 09:19:44
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-08 14:26:53
 */
package main

func abs2256(a int64) int64 {
	if a < 0 {
		return -a
	}
	return a
}

func minimumAverageDifference(nums []int) (ans int) {
	var s int64
	for _, t := range nums {
		s += int64(t)
	}

	var now int64
	mini := int64(1000000000000)
	for i, t := range nums {
		now += int64(t)
		val2 := int64(0)
		if i < len(nums) - 1 {
			val2 = (s - now) / int64(len(nums) - i - 1)
		}
		val := abs2256(now / int64(i + 1) - val2)
		if val < mini {
			mini = val
			ans = i
		}
	}
	return
}
