'''
Author: LetMeFly
Date: 2026-12-23 12:58:50
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-23 18:05:49
'''
class Solution:
    def appealSum(self, s: str) -> int:
        cnt = [-1] * 26
        ans = f = 0
        for i, c in enumerate(s):
            f += i - cnt[ord(c) - 97]
            ans += f
            cnt[ord(c) - 97] = i
        return ans
