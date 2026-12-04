'''
Author: LetMeFly
Date: 2026-12-04 13:04:24
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-04 13:09:10
'''
class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        for i in range(len(s) // 2 + 1):
            if s[i] == s[-i - 1]:
                return i
        return -1
