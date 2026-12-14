/*
 * @Author: LetMeFly
 * @Date: 2026-12-14 10:27:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 12:39:32
 */
package main

func replaceDigits(s string) string {
	ans := []byte(s)
	for i := 1; i < len(s); i += 2 {
		ans[i] = ans[i - 1] + (ans[i] - '0');
	}
	return string(ans)
}
