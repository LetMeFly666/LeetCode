'''
Author: LetMeFly
Date: 2026-12-14 10:27:26
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-14 12:33:30
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        return ''.join(chr(ord(s[i - 1]) + int(s[i])) if i % 2 else s[i] for i in range(len(s)))
