---
title: 1992.找到所有的农场组：找左上角+两个方向遍历
date: 2026-12-15 13:59:54
tags: [题解, LeetCode, 中等, 深度优先搜索, 广度优先搜索, 数组, 矩阵, 遍历]
categories: [题解, LeetCode]
index_img: https://files.letmefly.xyz/d/n/leetcode/1992-screenshot-2021-07-27-at-12-32-24-copy-of-diagram-drawio-diagrams-net.png
---

# 【LetMeFly】1992.找到所有的农场组：找左上角+两个方向遍历

力扣题目链接：[https://leetcode.cn/problems/find-all-groups-of-farmland/](https://leetcode.cn/problems/find-all-groups-of-farmland/)

<p>给你一个下标从 <strong>0</strong>&nbsp;开始，大小为&nbsp;<code>m x n</code>&nbsp;的二进制矩阵&nbsp;<code>land</code>&nbsp;，其中 <code>0</code>&nbsp;表示一单位的森林土地，<code>1</code>&nbsp;表示一单位的农场土地。</p>

<p>为了让农场保持有序，农场土地之间以矩形的 <strong>农场组</strong> 的形式存在。每一个农场组都 <strong>仅</strong>&nbsp;包含农场土地。且题目保证不会有两个农场组相邻，也就是说一个农场组中的任何一块土地都 <strong>不会</strong>&nbsp;与另一个农场组的任何一块土地在四个方向上相邻。</p>

<p><code>land</code>&nbsp;可以用坐标系统表示，其中 <code>land</code>&nbsp;左上角坐标为&nbsp;<code>(0, 0)</code>&nbsp;，右下角坐标为&nbsp;<code>(m-1, n-1)</code>&nbsp;。请你找到所有 <b>农场组</b>&nbsp;最左上角和最右下角的坐标。一个左上角坐标为&nbsp;<code>(r<sub>1</sub>, c<sub>1</sub>)</code>&nbsp;且右下角坐标为&nbsp;<code>(r<sub>2</sub>, c<sub>2</sub>)</code>&nbsp;的 <strong>农场组</strong> 用长度为 4 的数组&nbsp;<code>[r<sub>1</sub>, c<sub>1</sub>, r<sub>2</sub>, c<sub>2</sub>]</code>&nbsp;表示。</p>

<p>请你返回一个二维数组，它包含若干个长度为 4 的子数组，每个子数组表示 <code>land</code>&nbsp;中的一个 <strong>农场组</strong>&nbsp;。如果没有任何农场组，请你返回一个空数组。可以以 <strong>任意顺序</strong>&nbsp;返回所有农场组。</p>

<p><strong>示例 1：</strong></p>

<p><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/screenshot-2021-07-27-at-12-23-15-copy-of-diagram-drawio-diagrams-net.png" style="width: 300px; height: 300px;"></p>

<pre><b>输入：</b>land = [[1,0,0],[0,1,1],[0,1,1]]
<b>输出：</b>[[0,0,0,0],[1,1,2,2]]
<strong>解释：</strong>
第一个农场组的左上角为 land[0][0] ，右下角为 land[0][0] 。
第二个农场组的左上角为 land[1][1] ，右下角为 land[2][2] 。
</pre>

<p><strong>示例 2：</strong></p>

<p><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/screenshot-2021-07-27-at-12-30-26-copy-of-diagram-drawio-diagrams-net.png" style="width: 200px; height: 200px;"></p>

<pre><b>输入：</b>land = [[1,1],[1,1]]
<b>输出：</b>[[0,0,1,1]]
<strong>解释：</strong>
第一个农场组左上角为 land[0][0] ，右下角为 land[1][1] 。
</pre>

<p><strong>示例 3：</strong></p>

<p><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/screenshot-2021-07-27-at-12-32-24-copy-of-diagram-drawio-diagrams-net.png" style="width: 100px; height: 100px;"></p>

<pre><b>输入：</b>land = [[0]]
<b>输出：</b>[]
<b>解释：</b>
没有任何农场组。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>m == land.length</code></li>
	<li><code>n == land[i].length</code></li>
	<li><code>1 &lt;= m, n &lt;= 300</code></li>
	<li><code>land</code>&nbsp;只包含&nbsp;<code>0</code>&nbsp;和&nbsp;<code>1</code>&nbsp;。</li>
	<li>农场组都是 <strong>矩形</strong>&nbsp;的形状。</li>
</ul>


    
## 解题方法：遍历

这道题数据保证*不会有两个农场组相邻*，这好办了，也就是说`1`一定是连续的矩形。

从上到下从左到右遍历`land`矩阵，如果遇到农场组左上角（当前节点是农场、左边不是农场、上边不是农场）就找这个农场组的右下角，找到后放入答案数组中。

怎么通过左上角找右下角呢？从左上角开始向下遍历，直到走出`land`或遇到`0`之前停下，即为该农场组的下界；同理向右到走不动即为右界。

+ 时间复杂度$O(mn)$
+ 空间复杂度$O(mn)$

### AC代码

#### Python

```python
'''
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
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-15 13:08:11
 */
import java.util.List;
import java.util.ArrayList;

class Solution {
    public int[][] findFarmland(int[][] land) {
        int n = land.length, m = land[0].length;
        List<int[]> ans = new ArrayList<>();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0 || i > 0 && land[i - 1][j] == 1 || j > 0 && land[i][j - 1] == 1) {
                    continue;
                }
                int x = i, y = j;
                while (x + 1 < n && land[x + 1][j] == 1) {
                    x++;
                }
                while (y + 1 < m && land[i][y + 1] == 1) {
                    y++;
                }
                ans.add(new int[]{i, j, x, y});
            }
        }
        return ans.toArray(new int[ans.size()][]);
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-15 12:55:01
 */
package main

func findFarmland(land [][]int) (ans [][]int) {
    n, m := len(land), len(land[0])
    for i, row := range land {
        for j, v := range row {
            if v == 0 || i > 0 && land[i - 1][j] == 1 || j > 0 && land[i][j - 1] == 1 {
                continue
            }
            x, y := i, j
            for x + 1 < n && land[x + 1][j] == 1 {
                x += 1
            }
            for y + 1 < m && land[i][y + 1] == 1 {
                y += 1
            }
            ans = append(ans, []int{i, j, x, y})
        }
    }
    return
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-15 13:59:37
 */
impl Solution {
    pub fn find_farmland(land: Vec<Vec<i32>>) -> Vec<Vec<i32>> {
        let n = land.len();
        let m = land[0].len();
        let mut ans = Vec::new();
        for i in 0..n {
            for j in 0..m {
                if land[i][j] == 0 || i > 0 && land[i - 1][j] == 1 || j > 0 && land[i][j - 1] == 1 {
                    continue;
                }
                let mut x = i;
                let mut y = j;
                while x + 1 < n && land[x + 1][j] == 1 {
                    x += 1;
                }
                while y + 1 < m && land[i][y + 1] == 1 {
                    y += 1;
                }
                ans.push(vec![i as i32, j as i32, x as i32, y as i32])
            }
        }
        ans
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/--------------------------)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/15/LeetCode%201992.%E6%89%BE%E5%88%B0%E6%89%80%E6%9C%89%E7%9A%84%E5%86%9C%E5%9C%BA%E7%BB%84/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
