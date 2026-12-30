---
title: 1791.找出星型图的中心节点：两条边搞定
date: 2026-12-31 07:45:54
tags: [题解, LeetCode, 简单, 图, 脑筋急转弯]
categories: [题解, LeetCode]
index_img: https://files.letmefly.xyz/d/n/leetcode/1791-star_graph.png
---

# 【LetMeFly】1791.找出星型图的中心节点：两条边搞定

力扣题目链接：[https://leetcode.cn/problems/find-center-of-star-graph/](https://leetcode.cn/problems/find-center-of-star-graph/)

<p>有一个无向的 <strong>星型</strong> 图，由 <code>n</code> 个编号从 <code>1</code> 到 <code>n</code> 的节点组成。星型图有一个 <strong>中心</strong> 节点，并且恰有 <code>n - 1</code> 条边将中心节点与其他每个节点连接起来。</p>

<p>给你一个二维整数数组 <code>edges</code> ，其中 <code>edges[i] = [u<sub>i</sub>, v<sub>i</sub>]</code> 表示在节点 <code>u<sub>i</sub></code> 和 <code>v<sub>i</sub></code> 之间存在一条边。请你找出并返回 <code>edges</code> 所表示星型图的中心节点。</p>

<p> </p>

<p><strong>示例 1：</strong></p>
<img alt="" src="https://files.letmefly.xyz/d/n/leetcode/1791-star_graph.png" style="width: 331px; height: 321px;" />
<pre>
<strong>输入：</strong>edges = [[1,2],[2,3],[4,2]]
<strong>输出：</strong>2
<strong>解释：</strong>如上图所示，节点 2 与其他每个节点都相连，所以节点 2 是中心节点。
</pre>

<p><strong>示例 2：</strong></p>

<pre>
<strong>输入：</strong>edges = [[1,2],[5,1],[1,3],[1,4]]
<strong>输出：</strong>1
</pre>

<p> </p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>3 <= n <= 10<sup>5</sup></code></li>
	<li><code>edges.length == n - 1</code></li>
	<li><code>edges[i].length == 2</code></li>
	<li><code>1 <= u<sub>i,</sub> v<sub>i</sub> <= n</code></li>
	<li><code>u<sub>i</sub> != v<sub>i</sub></code></li>
	<li>题目数据给出的 <code>edges</code> 表示一个有效的星型图</li>
</ul>


    
## 解题方法：模拟

第一反应计数看哪个数字出现了$n$次？太low了。

由于中心节点在每条边中都会出现，所以只需要看前两条边中都出现的节点就是中心节点。

## 时空复杂度

+ 时间复杂度$O(1)$
+ 空间复杂度$O(1)$

这道题很多编程语言占据几十上百M空间的原因是输入数据达$10^5$级，除非邪修直接接管力扣输入输出不构造完整edges数组才能占据较小空间。

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-31 07:37:51
 */
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a = edges[0][0], b = edges[0][1];
        return a == edges[1][0] || a == edges[1][1] ? a : b;
    }
};
```

下面这一个接管力扣输入输出的邪修大法来自[LeetCode@知心猛男](https://leetcode.cn/u/mochi-ds/)的[题解](https://leetcode.cn/problems/find-center-of-star-graph/solutions/1300931/zhi-xin-meng-nan-zhi-jie-jie-guan-li-kou-cevo)：

```cpp
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        return 0;
    }
};

auto find_center=[]{
    freopen("./user.out","w",stdout);
    while(true){
        if(getchar()!='[')break;
        getchar();
        int a,b,c,d;
        scanf("%d",&a);
        getchar();
        scanf("%d",&b);
        getchar();
        getchar();
        getchar();
        scanf("%d",&c);
        getchar();
        scanf("%d",&d);
        if(a==c||a==d)cout<<a;
        else cout<<b;
        cout<<'\n';
        while(true){
            char c=getchar();
            if(c=='\n')break;
            if(c==EOF)break;
        }
    }
    exit(0);
    return 0;
}();
```

### Python

```python
'''
LastEditTime: 2026-12-31 07:41:40
'''
from typing import List

class Solution:
    def findCenter(self, edges: List[List[int]]) -> int:
        a, b = edges[0]
        c, d = edges[1]
        return a if a == c or a == d else b
```

### Python

```python
'''
LastEditTime: 2026-12-31 07:44:50
'''
from typing import List

class Solution:
    def findCenter(self, edges: List[List[int]]) -> int:
        (a, b), (c, d) = edges[0], edges[1]
        return a if a == c or a == d else b
```

### Java

```java
/*
 * @LastEditTime: 2026-12-31 07:41:04
 */
class Solution {
    public int findCenter(int[][] edges) {
        int a = edges[0][0];
        int b = edges[0][1];
        return a == edges[1][0] || a == edges[1][1] ? a : b;
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2026-12-31 07:40:20
 */
package main

func findCenter(edges [][]int) int {
    a, b := edges[0][0], edges[0][1]
    if a == edges[1][0] || a == edges[1][1] {
        return a
    }
    return b
}
```

### Rust

```rust
/*
 * @LastEditTime: 2026-12-31 07:42:31
 */
impl Solution {
    pub fn find_center(edges: Vec<Vec<i32>>) -> i32 {
        let a = edges[0][0];
        let b = edges[0][1];
        if a == edges[1][0] || a == edges[1][1] {
            a
        } else {
            b
        }
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/173327986)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/31/LeetCode%201791.%E6%89%BE%E5%87%BA%E6%98%9F%E5%9E%8B%E5%9B%BE%E7%9A%84%E4%B8%AD%E5%BF%83%E8%8A%82%E7%82%B9/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
