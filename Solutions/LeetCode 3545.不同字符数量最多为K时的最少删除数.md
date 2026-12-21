---
title: 3545.不同字符数量最多为 K 时的最少删除数：贪心（计数+排序）
date: 2026-12-22 07:53:02
tags: [题解, LeetCode, 简单, 贪心, 哈希表, 字符串, 计数, 排序]
categories: [题解, LeetCode]
---

# 【LetMeFly】3545.不同字符数量最多为 K 时的最少删除数：贪心（计数+排序）

力扣题目链接：[https://leetcode.cn/problems/minimum-deletions-for-at-most-k-distinct-characters/](https://leetcode.cn/problems/minimum-deletions-for-at-most-k-distinct-characters/)

<p>给你一个字符串 <code>s</code>（由小写英文字母组成）和一个整数 <code>k</code>。</p>

<p>你的任务是删除字符串中的一些字符（可以不删除任何字符），使得结果字符串中的&nbsp;<strong>不同字符数量&nbsp;</strong>最多为 <code>k</code>。</p>

<p>返回为达到上述目标所需删除的&nbsp;<strong>最小&nbsp;</strong>字符数量。</p>

<p>&nbsp;</p>

<p><strong class="example">示例 1：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">s = "abc", k = 2</span></p>

<p><strong>输出：</strong> <span class="example-io">1</span></p>

<p><strong>解释：</strong></p>

<ul>
	<li><code>s</code> 有三个不同的字符：<code>'a'</code>、<code>'b'</code> 和 <code>'c'</code>，每个字符的出现频率为 1。</li>
	<li>由于最多只能有 <code>k = 2</code> 个不同字符，需要删除某一个字符的所有出现。</li>
	<li>例如，删除所有 <code>'c'</code> 后，结果字符串中的不同字符数最多为 <code>k</code>。因此，答案是 1。</li>
</ul>
</div>

<p><strong class="example">示例 2：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">s = "aabb", k = 2</span></p>

<p><strong>输出：</strong> <span class="example-io">0</span></p>

<p><strong>解释：</strong></p>

<ul>
	<li><code>s</code> 有两个不同的字符（<code>'a'</code> 和 <code>'b'</code>），它们的出现频率分别为 2 和 2。</li>
	<li>由于最多可以有 <code>k = 2</code> 个不同字符，不需要删除任何字符。因此，答案是 0。</li>
</ul>
</div>

<p><strong class="example">示例 3：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">s = "yyyzz", k = 1</span></p>

<p><strong>输出：</strong> <span class="example-io">2</span></p>

<p><strong>解释：</strong></p>

<ul>
	<li><code>s</code> 有两个不同的字符（<code>'y'</code> 和 <code>'z'</code>），它们的出现频率分别为 3 和 2。</li>
	<li>由于最多只能有 <code>k = 1</code> 个不同字符，需要删除某一个字符的所有出现。</li>
	<li>删除所有 <code>'z'</code> 后，结果字符串中的不同字符数最多为 <code>k</code>。因此，答案是 2。</li>
</ul>
</div>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 16</code></li>
	<li><code>1 &lt;= k &lt;= 16</code></li>
	<li><code>s</code> 仅由小写英文字母组成。</li>
</ul>

<p>&nbsp;</p>


    
## 解题方法：贪心

统计每种字符分别出现了多少次，对出现次数排序并保留出现次数最多的$k$个字符即可。

+ 时间复杂度$O(len(s) + C\log C)$，其中$C$为字符种类数$26$
+ 空间复杂度$O(C)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-22 07:48:29
 */
class Solution {
public:
    int minDeletion(const string& s, int k) {
        int nums[26] = {};
        for (char c : s) {
            nums[c - 'a']++;
        }
        ranges::sort(nums, greater<>());
        return s.size() - accumulate(nums, nums + k, 0);
    }
};
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-22 07:52:21
 */
package main

import "sort"

func minDeletion(s string, k int) int {
    cnt := make([]int, 26)
    for i := 0; i < len(s); i++ {
        cnt[s[i] - 'a']++
    }
    sort.Ints(cnt)
    ans := 0
    for i := 0; i < k; i++ {
        ans += cnt[25 - i]
    }
    return len(s) - ans
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172873119)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/22/LeetCode%203545.%E4%B8%8D%E5%90%8C%E5%AD%97%E7%AC%A6%E6%95%B0%E9%87%8F%E6%9C%80%E5%A4%9A%E4%B8%BAK%E6%97%B6%E7%9A%84%E6%9C%80%E5%B0%91%E5%88%A0%E9%99%A4%E6%95%B0/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
