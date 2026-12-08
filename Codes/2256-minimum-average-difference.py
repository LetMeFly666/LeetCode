'''
Author: LetMeFly
Date: 2026-12-08 09:19:44
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-08 14:36:35
'''
from typing import List

class Solution:
    def minimumAverageDifference(self, nums: List[int]) -> int:
        s = sum(nums)
        mini, now_s = 10000000000000, 0
        ans = 0
        for i, t in enumerate(s):
            now_s += t
            this_val = abs(now_s // (i + 1) - ((s - now_s) // (len(s) - i - 1) if i < len(s) - 1 else 0))
            if this_val < mini:
                mini, ans = this_val, i
        return ans
