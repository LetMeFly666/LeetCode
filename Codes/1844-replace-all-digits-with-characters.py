'''
Author: LetMeFly
Date: 2026-12-14 10:27:26
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-14 12:25:21
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        return ''.join(chr(ord(s[i]) + int(s[i + 1])) if i % 2 else s[i] for i in range(0, len(s), 2))
