'''
Author: LetMeFly
Date: 2027-01-01 10:02:42
LastEditors: LetMeFly.xyz
LastEditTime: 2027-01-01 19:21:50
'''
# The isBadVersion API is already defined for you.
# def isBadVersion(version: int) -> bool:

try:
    isBadVersion
except NameError:
    _FIRST_BAD_VERSION = 4

    def isBadVersion(version: int) -> bool:
        return version >= _FIRST_BAD_VERSION

class Solution:
    def firstBadVersion(self, n: int) -> int:
        l, r = 1, n
        while l <= r:
            m = l + (r - l) // 2
            if isBadVersion(m):
                r = m - 1
            else:
                l = m + 1
        return l
