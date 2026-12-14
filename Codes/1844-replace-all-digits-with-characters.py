'''
Author: LetMeFly
Date: 2026-12-14 10:27:26
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-14 12:31:42
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        ans = []
        for i in range(len(s)):
            if i % 2:
                # print(i, s[i - 1], s[i], chr(ord(s[i - 1]) + int(s[i])))
                ans.append(chr(ord(s[i - 1]) + int(s[i])))
            else:
                ans.append(s[i])
        return ''.join(ans)
        # return ''.join(chr(ord(s[i]) + int(s[i + 1])) if i % 2 else s[i] for i in range(len(s)))
