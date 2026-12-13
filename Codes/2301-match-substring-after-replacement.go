/*
 * @Author: LetMeFly
 * @Date: 2026-12-09 09:59:13
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-09 12:40:27
 */
package main

type pair2301 = [2]byte

func match2301(a, b string, changes map[pair2301]struct{}) bool {
	for i := range a {
		if a[i] == b[i] {
			continue
		}
		if _, in := changes[pair2301{b[i], a[i]}]; in {
			continue
		}
		return false
	}
	return true
}

func matchReplacement(s string, sub string, mappings [][]byte) bool {
	changes := make(map[pair2301]struct{})
	for _, mapping := range mappings {
		changes[pair2301{mapping[0], mapping[1]}] = struct{}{}
	}
	n, m := len(s), len(sub)
	for i := 0; i + m <= n; i++ {
		if match2301(s[i:i+m], sub, changes) {
			return true
		}
	}
	return false
}
