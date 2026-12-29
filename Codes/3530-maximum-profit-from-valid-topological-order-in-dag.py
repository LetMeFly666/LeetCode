'''
Author: LetMeFly
Date: 2026-12-29 12:45:47
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-29 12:53:13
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
            if f[i] == -1:
                continue
            pos = i.bit_count() + 1
            for j in range(n):
                if not i >> j & 1 and i & pre[j] == pre[j]:
                    new_id = i | 1 << j
                    f[new_id] = max(f[new_id], f[i] + pos * score[j])
        return f[-1]
