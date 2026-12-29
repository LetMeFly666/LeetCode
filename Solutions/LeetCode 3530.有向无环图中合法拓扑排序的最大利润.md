---
title: 3530.有向无环图中合法拓扑排序的最大利润：状态压缩DP
date: 2026-12-29 18:19:55
tags: [题解, LeetCode, 困难, 位运算, 图, 拓扑排序, 数组, 动态规划, 状态压缩, DP]
categories: [题解, LeetCode]
index_img: https://files.letmefly.xyz/d/n/leetcode/3530-1745660268-mJrEKY-screenshot-2025-03-11-at-023558.png
---

# 【LetMeFly】3530.有向无环图中合法拓扑排序的最大利润：状态压缩DP

力扣题目链接：[https://leetcode.cn/problems/maximum-profit-from-valid-topological-order-in-dag/](https://leetcode.cn/problems/maximum-profit-from-valid-topological-order-in-dag/)

<p>给你一个由 <code>n</code> 个节点组成的<strong>有向无环图（DAG）</strong>，节点编号从 <code>0</code> 到 <code>n - 1</code>，通过二维数组 <code>edges</code> 表示，其中 <code>edges[i] = [u<sub>i</sub>, v<sub>i</sub>]</code> 表示一条从节点 <code>u<sub>i</sub></code> 指向节点 <code>v<sub>i</sub></code> 的有向边。每个节点都有一个对应的&nbsp;<strong>得分&nbsp;</strong>，由数组 <code>score</code> 给出，其中 <code>score[i]</code> 表示节点 <code>i</code> 的得分。</p>

<p>你需要以&nbsp;<strong>有效的拓扑排序&nbsp;</strong>顺序处理这些节点。每个节点在处理顺序中被分配一个编号从 <strong>1</strong> 开始的位置。</p>

<p>将每个节点的得分乘以其在拓扑排序中的位置，然后求和，得到的值称为&nbsp;<strong>利润</strong>。</p>

<p>请返回在所有合法拓扑排序中可获得的&nbsp;<strong>最大利润&nbsp;</strong>。</p>

<p><strong>拓扑排序&nbsp;</strong>是一个对 DAG 中所有节点的线性排序，使得每条有向边 <code>u → v</code> 中，节点 <code>u</code> 都出现在 <code>v</code> 之前。</p>

<p>&nbsp;</p>

<p><strong class="example">示例 1：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">n = 2, edges = [[0,1]], score = [2,3]</span></p>

<p><strong>输出：</strong> <span class="example-io">8</span></p>

<p><strong>解释：</strong></p>

<p><img src="https://files.letmefly.xyz/d/n/leetcode/3530-1745660258-BXXGjv-screenshot-2025-03-11-at-021131.png" style="width: 200px; height: 89px;" /></p>

<p>节点 1 依赖于节点 0，因此一个合法顺序是 <code>[0, 1]</code>。</p>

<table style="border: 1px solid black;">
	<thead>
		<tr>
			<th style="border: 1px solid black;">节点</th>
			<th style="border: 1px solid black;">处理顺序</th>
			<th style="border: 1px solid black;">得分</th>
			<th style="border: 1px solid black;">乘数</th>
			<th style="border: 1px solid black;">利润计算</th>
		</tr>
	</thead>
	<tbody>
		<tr>
			<td style="border: 1px solid black;">0</td>
			<td style="border: 1px solid black;">第 1 个</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">2 × 1 = 2</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">第 2 个</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">3 × 2 = 6</td>
		</tr>
	</tbody>
</table>

<p>所有合法拓扑排序中可获得的最大总利润是 <code>2 + 6 = 8</code>。</p>
</div>

<p><strong class="example">示例 2：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">n = 3, edges = [[0,1],[0,2]], score = [1,6,3]</span></p>

<p><strong>输出：</strong> <span class="example-io">25</span></p>

<p><strong>解释：</strong></p>

<p><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/3530-1745660268-mJrEKY-screenshot-2025-03-11-at-023558.png" style="width: 200px; height: 124px;" /></p>

<p>节点 1 和 2 都依赖于节点 0，因此最优的合法顺序是 <code>[0, 2, 1]</code>。</p>

<table style="border: 1px solid black;">
	<thead>
		<tr>
			<th style="border: 1px solid black;">节点</th>
			<th style="border: 1px solid black;">处理顺序</th>
			<th style="border: 1px solid black;">得分</th>
			<th style="border: 1px solid black;">乘数</th>
			<th style="border: 1px solid black;">利润计算</th>
		</tr>
	</thead>
	<tbody>
		<tr>
			<td style="border: 1px solid black;">0</td>
			<td style="border: 1px solid black;">第 1 个</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">1 × 1 = 1</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">第 2 个</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">2</td>
			<td style="border: 1px solid black;">3 × 2 = 6</td>
		</tr>
		<tr>
			<td style="border: 1px solid black;">1</td>
			<td style="border: 1px solid black;">第 3 个</td>
			<td style="border: 1px solid black;">6</td>
			<td style="border: 1px solid black;">3</td>
			<td style="border: 1px solid black;">6 × 3 = 18</td>
		</tr>
	</tbody>
</table>

<p>所有合法拓扑排序中可获得的最大总利润是 <code>1 + 6 + 18 = 25</code>。</p>
</div>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= n == score.length &lt;= 22</code></li>
	<li><code>1 &lt;= score[i] &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= edges.length &lt;= n * (n - 1) / 2</code></li>
	<li><code>edges[i] == [u<sub>i</sub>, v<sub>i</sub>]</code> 表示一条从 <code>u<sub>i</sub></code> 到 <code>v<sub>i</sub></code> 的有向边。</li>
	<li><code>0 &lt;= u<sub>i</sub>, v<sub>i</sub> &lt; n</code></li>
	<li><code>u<sub>i</sub> != v<sub>i</sub></code></li>
	<li>输入图&nbsp;<strong>保证&nbsp;</strong>是一个 <strong>DAG</strong>。</li>
	<li>不存在重复的边。</li>
</ul>


    
## 解题方法：状态压缩动态规划

看到数据范围$n\leq 22$就很难不想到$n\times2^{n}$复杂度的算法。能不能把“每个节点有没有被选择过”用一个数二进制的低$n$位表示呢？那么从$0$枚举到$2^{n}-1$就可以表示所有的节点是否被选过的状态了。

如何表示一个节点的所有直接前驱节点呢？同样可以使用一个数二进制下的低$n$位表示。令$pre[i]$代表节点$i$的所有直接前驱节点，则对于$edges$中的一条边$edge=[u,v]$，我们有$pre[v]|=1<<u$。

假设已经选择的节点是$a,b,c$，那么其实对于后续的选择来说，已选择节点$a,b,c$的选择顺序其实是不care的，反正下一个被选择的节点权重就是$4$。用一个$22$位的数字就能表示一个状态，所以开始DP呗！

假设当前状态是$i$，枚举所有节点$j$，什么时候可以在状态$i$的基础上选择$j$呢？

1. $j$还没被选过，即$(i>>j\&1)==0$
2. $j$的所有前置节点已经选过了，即$(i \& pre[j]) == pre[j]$

状态$i$的基础上选择$j$后的新状态$newid=i|(1<<j)$，那么有转移方程：

$$f[newid]=\max(f[newid],f[i]+(\text{已选择节点数}+1)\times score[j])$$

## 时空复杂度

+ 时间复杂度$O(n2^n)$
+ 空间复杂度$O(n+2^n)$

## AC代码

可优化：

> 以下所有实现中，均可在二层循环$j$的前面计算出$i$二进制下有多少位，就不用计算$n$次$i.bit_count()$了。

### C++

```cpp
/*
 * @LastEditTime: 2026-12-29 12:43:04
 */
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n);
        for (vector<int>& edge : edges) {
            pre[edge[1]] |= 1 << edge[0];
        }
        vector<int> f(1 << n, -1);
        f[0] = 0;
        for (int i = 0; i < 1 << n; i++) {
            if (f[i] == -1){
                continue;
            }
            for (int j = 0; j < n; j++) {
                if ((i & pre[j]) == pre[j] && (i >> j & 1) == 0) {
                    int newid = i | 1 << j;
                    f[newid] = max(f[newid], f[i] + (__builtin_popcount(i) + 1) * score[j]);
                }
            }
        }
        return f.back();
    }
};
```

### Python

```python
'''
LastEditTime: 2026-12-29 12:53:13
'''
from typing import List

class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        pre = [0] * n
        for x, y in edges:
            pre[y] |= 1 << x
        f = [-1] * (1 << n)
        f[0] = 0
        for i in range(1 << n):
            if f[i] == -1:
                continue
            for j in range(n):
                if not i >> j & 1 and i & pre[j] == pre[j]:
                    new_id = i | 1 << j
                    f[new_id] = max(f[new_id], f[i] + (i.bit_count() + 1) * score[j])
        return f[-1]
```

### Java

```java
/*
 * @LastEditTime: 2026-12-29 18:18:57
 */
import java.util.Arrays;

class Solution {
    public int maxProfit(int n, int[][] edges, int[] score) {
        int[] pre = new int[n];
        for (int[] edge : edges) {
            pre[edge[1]] |= 1 << edge[0];
        }
        int[] f = new int[1 << n];
        Arrays.fill(f, -1);
        f[0] = 0;

        for (int i = 0; i < 1 << n; i++) {
            if (f[i] == -1) {
                continue;
            }
            for (int j = 0; j < n; j++) {
                if ((i >> j & 1) == 0 && (i & pre[j]) == pre[j]) {
                    int newid = i | 1 << j;
                    f[newid] = Math.max(f[newid], f[i] + (Integer.bitCount(i) + 1) * score[j]);
                }
            }
        }
        return f[(1 << n) - 1];
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2026-12-29 18:13:04
 */
package main

import "math/bits"

func maxProfit(n int, edges [][]int, score []int) int {
    pre := make([]int, n)
    for _, edge := range edges {
        pre[edge[1]] |= 1 << edge[0]
    }
    f := make([]int, 1 << n)
    for i := range f {
        f[i] = -1
    }
    f[0] = 0

    for i := range f {
        if f[i] == -1 {
            continue
        }
        for j := range pre {
            if (i >> j & 1) == 0 && i & pre[j] == pre[j] {
                newid := i | 1 << j
                f[newid] = max(f[newid], f[i] + (bits.OnesCount(uint(i)) + 1) * score[j])
            }
        }
    }
    return f[(1 << n) - 1]
}
```

### Rust

```rust
/*
 * @LastEditTime: 2026-12-29 17:07:31
 */
impl Solution {
    pub fn max_profit(n: i32, edges: Vec<Vec<i32>>, score: Vec<i32>) -> i32 {
        let n = n as usize;
        let mut pre = vec![0; n];
        for edge in edges.into_iter() {
            pre[edge[1] as usize] |= 1 << edge[0];
        }
        let mut f = vec![-1; 1<<n];
        f[0] = 0;
        for i in 0..(1<<n) {
            if f[i] == -1 {
                continue;
            }
            for j in 0..n {
                if (i >> j & 1) == 0 && i & pre[j] == pre[j] {
                    let newid = i | 1 << j;
                    f[newid] = f[newid].max(f[i] + (i.count_ones() as i32 + 1) * score[j]);
                }
            }
        }
        *f.last().unwrap()
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/173277649)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/29/LeetCode%203530.%E6%9C%89%E5%90%91%E6%97%A0%E7%8E%AF%E5%9B%BE%E4%B8%AD%E5%90%88%E6%B3%95%E6%8B%93%E6%89%91%E6%8E%92%E5%BA%8F%E7%9A%84%E6%9C%80%E5%A4%A7%E5%88%A9%E6%B6%A6/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
