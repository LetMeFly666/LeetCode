'''
Author: LetMeFly
Date: 2026-12-31 07:37:08
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-31 07:44:50
'''
from typing import List

class Solution:
    def findCenter(self, edges: List[List[int]]) -> int:
        (a, b), (c, d) = edges[0], edges[1]
        return a if a == c or a == d else b
