'''
Author: LetMeFly
Date: 2026-12-29 12:45:47
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-29 12:50:42
'''
from typing import List

class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        pre = [0] * n
        for x, y in edges:
            pre[y] |= 1 << x
        f = [-1] * (1 << n)
        f[0] = 0
        for i in range(1 << n):
            if not f[i]:
                continue
            for s in score:
                if not i >> s & 1 and i & pre[s] == pre[s]:
                    new_id = i | 1 << s
                    f[new_id] = max(f[new_id], f[i] + (i.bit_count() + 1) * s)
        return f[-1]
