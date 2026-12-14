'''
Author: LetMeFly
Date: 2026-12-15 07:47:02
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-15 07:57:20
'''
class Solution:
    def findFarmland(self, land: list[list[int]]) -> list[list[int]]:
        n, m = len(land), len(land[0])
        ans = []
        for i in range(n):
            for j in range(m):
                if not land[i][j] or i and land[i - 1][j] or j and land[i][j - 1]:
                    continue
                x, y = i, j
                while x + 1 < n and land[x + 1][j]:
                    x += 1
                while y + 1 < m and land[i][y + 1]:
                    y += 1
                ans.append([i, j, x, y])
        return ans
