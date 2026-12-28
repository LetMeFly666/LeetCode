'''
Author: LetMeFly
Date: 2026-12-27 08:35:38
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-27 08:40:48
'''
class Solution:
    def trafficSignal(self, timer: int) -> str:
        if timer == 0:
            return "Green"
        elif timer == 30:
            return "Orange"
        elif 30 < timer <= 90:
            return "Red"
        return "Invalid"
