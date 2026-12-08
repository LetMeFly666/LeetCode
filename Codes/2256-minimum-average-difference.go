/*
 * @Author: LetMeFly
 * @Date: 2026-12-08 09:19:44
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-08 14:22:56
 */
package main

func minimumAverageDifference(nums []int) (ans int) {
	var s int64
	for _, t := range nums {
		s += int64(t)
	}

	var mini, now int64
	for i, t := range nums {
		now += int64(t)
		val2 := int64(0)
		if i < len(nums) - 1 {
			val2 = (s - now) / int64(len(nums) - i - 1)
		}
		val := abs(s / int64(i) - val2)
		if val < mini {
			mini = val
			ans = i
		}
	}
}
