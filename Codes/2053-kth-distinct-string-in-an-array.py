'''
Author: LetMeFly
Date: 2026-12-30 09:46:15
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-30 09:48:54
'''
from typing import List
from collections import defaultdict

class Solution:
    def kthDistinct(self, arr: List[str], k: int) -> str:
        cnt = defaultdict(int)
        for s in arr:
            cnt[s] += 1
        for s in arr:
            k -= cnt[s] == 0
            if not k:
                return s
        return ""
