'''
Author: LetMeFly
Date: 2026-12-31 07:37:08
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-31 07:41:40
'''
from typing import List

class Solution:
    def findCenter(self, edges: List[List[int]]) -> int:
        a, b = edges[0]
        c, d = edges[1]
        return a if a == c or a == d else b
