'''
Author: LetMeFly
Date: 2026-12-26 07:47:35
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-26 12:18:07
'''
class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        v = [False] * 101
        for b in bulbs:
            v[b] = not v[b]
        return [i for i, b in enumerate(v) if b]
