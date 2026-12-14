'''
Author: LetMeFly
Date: 2026-12-14 10:27:26
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-14 10:29:24
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        return ''.join(chr(ord(s[i]) + int(s[i + 1])) for i in range(0, len(s), 2))
