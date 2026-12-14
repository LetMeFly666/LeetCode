'''
Author: LetMeFly
Date: 2026-12-14 10:27:26
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-14 12:34:58
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        ans = list(s)
        for i in range(len(s)):
            if i % 2:
                ans[i] = chr(ord(s[i - 1]) + int(s[i]))
        return ''.join(ans)
