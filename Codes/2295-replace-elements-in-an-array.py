'''
Author: LetMeFly
Date: 2026-12-10 07:42:12
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-10 12:53:39
'''
class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        ma = {v: i for i, v in enumerate(nums)}
        for o, n in operations:
            ma[n] = ma.pop(o)
        for v, i in ma.items():
            nums[i] = v
        return nums
