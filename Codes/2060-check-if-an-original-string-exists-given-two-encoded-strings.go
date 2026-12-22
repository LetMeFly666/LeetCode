/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 13:53:48
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 14:07:07
 */
package main

var n2060, m2060 int
var s12060, s22060 string
var cache2060 map[int]struct{}

func val2key2060(i, j, diff int) int {
	return i + j * 41 + diff * 1681
}

func isdigit2060(a byte) bool {
	return '0' <= a && a <= 'z'
}

func dfs2060(i, j, diff int) bool {
	if i == n2060 && j == m2060 && diff == 0 {
		return true
	}
	key := val2key2060(i, j, diff)
	if _, ok := cache2060[key]; ok {
		return false
	}

	i2, num := i, 0
	for i2 < n2060 && isdigit2060(s12060[i2]) {
		num = num * 10 + int(s12060[i2] - '0')
		i2 += 1
		if dfs2060(i2, j, diff + num) {
			return true
		}
	}
	i2, num = j, 0
	for i2 < m2060 && isdigit2060(s22060[i2]) {
		num = num * 10 + int(s22060[i2] - '0')
		i2 += 1
		if dfs2060(i, i2, diff - num) {
			return true
		}
	}

	if diff > 0 {
		if j < m2060 && !isdigit2060(s22060[j]) && dfs2060(i, j + 1, diff - 1) {
			return true
		}
	} else if diff < 0 {
		if i < n2060 && !isdigit2060(s12060[i]) && dfs2060(i + 1, j, diff + 1) {
			return true
		}
	} else if diff == 0 {
		if i < n2060 && j < m2060 && !isdigit2060(s12060[i]) && !isdigit2060(s22060[j]) && s12060[i] == s22060[j] && dfs2060(i + 1, j + 1, diff) {
			return true
		}
	}

	cache2060[key] = struct{}{}
	return false
}

func possiblyEquals(s1 string, s2 string) bool {
    n2060, m2060 = len(s1), len(s2)
	s12060, s22060 = s1, s2
	cache2060 = make(map[int]struct{})
	return dfs2060(0, 0, 0)
}
