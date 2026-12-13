'''
Author: LetMeFly
Date: 2026-12-09 09:59:13
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-09 12:56:17
'''
class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        se = set(map(tuple, mappings))
        n, m = len(s), len(sub)
        for i in range(n - m + 1):
            for j in range(m):
                if s[i + j] != sub[j] and (sub[j], s[i + j]) not in se:
                    break
            else:
                return True
        return False
