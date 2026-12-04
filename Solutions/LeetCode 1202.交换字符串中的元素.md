---
title: 1202.交换字符串中的元素：分组排序（连通图）
date: 2026-12-02 22:48:51
tags: [题解, LeetCode, 中等, 深度优先搜索, 广度优先搜索, BFS, 并查集, 数组, 哈希表, 字符串, 排序]
categories: [题解, LeetCode]
---

# 【LetMeFly】1202.交换字符串中的元素：分组排序（连通图）

力扣题目链接：[https://leetcode.cn/problems/smallest-string-with-swaps/](https://leetcode.cn/problems/smallest-string-with-swaps/)

<p>给你一个字符串&nbsp;<code>s</code>，以及该字符串中的一些「索引对」数组&nbsp;<code>pairs</code>，其中&nbsp;<code>pairs[i] =&nbsp;[a, b]</code>&nbsp;表示字符串中的两个索引（编号从 0 开始）。</p>

<p>你可以 <strong>任意多次交换</strong> 在&nbsp;<code>pairs</code>&nbsp;中任意一对索引处的字符。</p>

<p>返回在经过若干次交换后，<code>s</code>&nbsp;可以变成的按字典序最小的字符串。</p>

<p>&nbsp;</p>

<p><strong>示例 1:</strong></p>

<pre><strong>输入：</strong>s = &quot;dcab&quot;, pairs = [[0,3],[1,2]]
<strong>输出：</strong>&quot;bacd&quot;
<strong>解释：</strong> 
交换 s[0] 和 s[3], s = &quot;bcad&quot;
交换 s[1] 和 s[2], s = &quot;bacd&quot;
</pre>

<p><strong>示例 2：</strong></p>

<pre><strong>输入：</strong>s = &quot;dcab&quot;, pairs = [[0,3],[1,2],[0,2]]
<strong>输出：</strong>&quot;abcd&quot;
<strong>解释：</strong>
交换 s[0] 和 s[3], s = &quot;bcad&quot;
交换 s[0] 和 s[2], s = &quot;acbd&quot;
交换 s[1] 和 s[2], s = &quot;abcd&quot;</pre>

<p><strong>示例 3：</strong></p>

<pre><strong>输入：</strong>s = &quot;cba&quot;, pairs = [[0,1],[1,2]]
<strong>输出：</strong>&quot;abc&quot;
<strong>解释：</strong>
交换 s[0] 和 s[1], s = &quot;bca&quot;
交换 s[1] 和 s[2], s = &quot;bac&quot;
交换 s[0] 和 s[1], s = &quot;abc&quot;
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 10^5</code></li>
	<li><code>0 &lt;= pairs.length &lt;= 10^5</code></li>
	<li><code>0 &lt;= pairs[i][0], pairs[i][1] &lt;&nbsp;s.length</code></li>
	<li><code>s</code>&nbsp;中只含有小写英文字母</li>
</ul>


    
## 解题方法：分组排序——广搜版

很明显，直接或间接存在「索引对」的元素之间可以任意交换，所以我们可以把原始数组抽象成一张图，「索引对」是图中的边。这样求出每个连通分量（互相连接的子图）后，分别在连通分量包含的下标范围内对字符串排序就好。

**怎么求连通分量？**

使用一个布尔类型的数组标记每个元素是否被遍历过，遍历每个元素，若该元素未被遍历过则说明找到了一个新的连通分量，从此元素开始广搜（或深搜）所有直接或间接相连的元素并标记为已遍历。

时空复杂度：

+ 时间复杂度$O(len(pairs) + n\log n)$，其中$n=len(s)$
+ 空间复杂度$O(len(pairs) + \log n)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-02 21:55:33
 */
class Solution {
private:
    void sort(string& s, vector<int> group) {
        string tmp;
        tmp.reserve(group.size());
        for (int i : group) {
            tmp.push_back(s[i]);
        }
        ranges::sort(tmp);
        ranges::sort(group);
        for (int i = 0, n = group.size(); i < n; i++) {
            s[group[i]] = tmp[i];
        }
    }
public:
    string smallestStringWithSwaps(string& s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> graph[n];
        for (vector<int>& p : pairs) {
            graph[p[0]].push_back(p[1]);
            graph[p[1]].push_back(p[0]);
        }
        vector<bool> visited(n);
        for (int i = 0, n = s.size(); i < n; i++) {
            if (visited[i]) {
                continue;
            }
            vector<int> group;
            group.push_back(i);
            visited[i] = true;
            queue<int> q;
            q.push(i);
            while (q.size()) {
                int a = q.front();
                q.pop();
                for (int b : graph[a]) {
                    if (!visited[b]) {
                        q.push(b);
                        visited[b] = true;
                        group.push_back(b);
                    }
                }
            }
            sort(s, group);
        }
        return s;
    }
};
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/171841087)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/02/LeetCode%201202.%E4%BA%A4%E6%8D%A2%E5%AD%97%E7%AC%A6%E4%B8%B2%E4%B8%AD%E7%9A%84%E5%85%83%E7%B4%A0/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
