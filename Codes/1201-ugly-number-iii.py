'''
Author: LetMeFly
Date: 2026-12-01 07:43:30
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-01 12:17:18
'''
import math

class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        ab = math.lcm(a, b)
        bc = math.lcm(b, c)
        ac = math.lcm(a, c)
        abc = math.lcm(ab, c)
        
        l, r = 0, 2000000001
        while l + 1 < r:
            mid = (l + r) // 2
            ok = mid // a + mid // b + mid // c - mid // ab - mid // ac - mid // bc + mid // abc >= n
            if ok:
                r = mid
            else:
                l = mid
        return r
