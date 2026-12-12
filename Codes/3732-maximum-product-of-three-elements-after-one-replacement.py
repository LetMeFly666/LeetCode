'''
Author: LetMeFly
Date: 2026-12-12 07:41:09
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-12 07:48:23
'''
from typing import List

class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        top1, top2 = 0, 0
        for t in nums:
            t = abs(t)
            if t > top1:
                top1, top2 = t, top1
            elif t > top2:
                top2 = t
        return 100000 * top1 * top2
