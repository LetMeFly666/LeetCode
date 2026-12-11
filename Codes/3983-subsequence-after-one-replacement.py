'''
Author: LetMeFly
Date: 2026-12-11 12:32:41
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-11 22:22:20
'''
class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n, m = len(s), len(t)
        pre, suf = [m] * n, [-1] * n
        
        i_s, i_t = 0, 0
        while i_s < n and i_t < m:
            while i_t < m and s[i_s] != t[i_t]:
                i_t += 1
            if i_t < m:
                pre[i_s] = i_t
            i_s += 1
            i_t += 1
        i_s, i_t = n - 1, m - 1
        while i_s >= 0 and i_t >= 0:
            while i_t >= 0 and s[i_s] != t[i_t]:
                i_t -= 1
            if i_t >= 0:
                suf[i_s] = i_t
            i_s -= 1
            i_t -= 1

        # print(pre, suf)
        for i in range(n):
            left = pre[i - 1] if i else -1
            right = suf[i + 1] if i < n - 1 else m
            if left + 1 < right:
                return True
        return False
