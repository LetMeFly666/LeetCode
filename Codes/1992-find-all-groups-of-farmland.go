/*
 * @Author: LetMeFly
 * @Date: 2026-12-15 07:47:02
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-15 12:55:01
 */
package main

func findFarmland(land [][]int) (ans [][]int) {
	n, m := len(land), len(land[0])
	for i, row := range land {
		for j, v := range row {
			if v == 0 || i > 0 && land[i - 1][j] == 1 || j > 0 && land[i][j - 1] == 1 {
				continue
			}
			x, y := i, j
			for x + 1 < n && land[x + 1][j] == 1 {
				x += 1
			}
			for y + 1 < m && land[i][y + 1] == 1 {
				y += 1
			}
			ans = append(ans, []int{i, j, x, y})
		}
	}
	return
}
