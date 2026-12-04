---
title: 3884.双端字符匹配：半次遍历
date: 2026-12-04 13:14:14
tags: [题解, LeetCode, 简单, 双指针, 字符串, 遍历]
categories: [题解, LeetCode]
---

# 【LetMeFly】3884.双端字符匹配：半次遍历

力扣题目链接：[https://leetcode.cn/problems/first-matching-character-from-both-ends/](https://leetcode.cn/problems/first-matching-character-from-both-ends/)

<p>给你一个长度为 <code>n</code> 的字符串 <code>s</code>，其中只包含小写英文字母。</p>

<p>返回最小的下标 <code>i</code>，使得 <code>s[i] == s[n - i - 1]</code>。</p>

<p>如果不存在这样的下标，返回 <code>-1</code>。</p>

<p>&nbsp;</p>

<p><strong class="example">示例 1：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">s = "abcacbd"</span></p>

<p><strong>输出：</strong> <span class="example-io">1</span></p>

<p><strong>解释：</strong></p>

<p>在下标 <code>i = 1</code> 处，<code>s[1]</code> 和 <code>s[5]</code> 的值均为 <code>'b'</code>。</p>

<p>没有更小的下标满足条件，因此答案是 1。</p>
</div>

<p><strong class="example">示例 2：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">s = "abc"</span></p>

<p><strong>输出：</strong> <span class="example-io">1</span></p>

<p><strong>解释：</strong></p>

<p>​​​​​​​在下标 <code>i = 1</code> 处，左右对应位置重合，因此字符均为 <code>'b'</code>。</p>

<p>没有更小的下标满足条件，因此答案是 1。</p>
</div>

<p><strong class="example">示例 3：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">s = "abcdab"</span></p>

<p><strong>输出：</strong> <span class="example-io">-1</span></p>

<p><strong>解释：</strong></p>

<p>​​​​​​​对于每个下标 <code>i</code>，位置 <code>i</code> 和 <code>n - i - 1</code> 的字符均不相同。</p>

<p>因此，不存在有效下标，答案是 <code>-1</code>。</p>
</div>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= n == s.length &lt;= 100</code></li>
	<li><code>s</code> 仅包含小写英文字母。</li>
</ul>


    
## 解题方法：遍历

字符串长度为$n$，只需要用变量$i$遍历下标从$0$到$\lfloor n/2 \rfloor$的字符，一旦出现$s[i]=s[n-i-1]$则立刻返回$i$。

若遍历结束仍未返回则返回$-1$。

+ 时间复杂度$O(n)$
+ 空间复杂度$O(1)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-04 13:05:27
 */
class Solution {
public:
    int firstMatchingIndex(const string& s) {
        for (int i = 0, n = s.size(), half = n / 2; i <= half; i++) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        return -1;
    }
};
```

#### Python

```python
'''
LastEditTime: 2026-12-04 13:09:10
'''
class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        for i in range(len(s) // 2 + 1):
            if s[i] == s[-i - 1]:
                return i
        return -1
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-04 13:07:52
 */
class Solution {
    public int firstMatchingIndex(String s) {
        for (int i = 0, n = s.length(), half = n / 2; i <= half; i++) {
            if (s.charAt(i) == s.charAt(n - i - 1)) {
                return i;
            }
        }
        return -1;
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-04 13:06:58
 */
package main

func firstMatchingIndex(s string) int {
    n := len(s)
    half := n / 2
    for i := 0; i <= half; i++ {
        if s[i] == s[n - i - 1] {
            return i
        }
    }
    return -1
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-04 13:13:34
 */
impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        let s = s.as_bytes();
        let n: usize = s.len();
        for i in 0..=n/2 {
            if s[i] == s[n - i - 1] {
                return i as i32;
            }
        }
        -1
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/171866832)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/04/LeetCode%203884.%E5%8F%8C%E7%AB%AF%E5%AD%97%E7%AC%A6%E5%8C%B9%E9%85%8D/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
