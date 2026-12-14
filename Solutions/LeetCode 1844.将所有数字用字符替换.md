---
title: 1844.将所有数字用字符替换：模拟
date: 2026-12-14 12:47:21
tags: [题解, LeetCode, 简单, 字符串, 模拟]
categories: [题解, LeetCode]
---

# 【LetMeFly】1844.将所有数字用字符替换：模拟

力扣题目链接：[https://leetcode.cn/problems/replace-all-digits-with-characters/](https://leetcode.cn/problems/replace-all-digits-with-characters/)

<p>给你一个下标从 <strong>0</strong> 开始的字符串 <code>s</code> ，它的 <strong>偶数</strong> 下标处为小写英文字母，<strong>奇数</strong> 下标处为数字。</p>

<p>定义一个函数 <code>shift(c, x)</code> ，其中 <code>c</code> 是一个字符且 <code>x</code> 是一个数字，函数返回字母表中 <code>c</code> 后面第 <code>x</code> 个字符。</p>

<ul>
	<li>比方说，<code>shift('a', 5) = 'f'</code> 和 <code>shift('x', 0) = 'x'</code> 。</li>
</ul>

<p>对于每个 <strong>奇数</strong> 下标 <code>i</code> ，你需要将数字 <code>s[i]</code> 用 <code>shift(s[i-1], s[i])</code> 替换。</p>

<p>请你替换所有数字以后，将字符串 <code>s</code> 返回。题目 <strong>保证</strong><em> </em><code>shift(s[i-1], s[i])</code> 不会超过 <code>'z'</code> 。</p>

<p> </p>

<p><strong>示例 1：</strong></p>

<pre><b>输入：</b>s = "a1c1e1"
<b>输出：</b>"abcdef"
<strong>解释：</strong>数字被替换结果如下：
- s[1] -&gt; shift('a',1) = 'b'
- s[3] -&gt; shift('c',1) = 'd'
- s[5] -&gt; shift('e',1) = 'f'</pre>

<p><strong>示例 2：</strong></p>

<pre><b>输入：</b>s = "a1b2c3d4e"
<b>输出：</b>"abbdcfdhe"
<strong>解释：</strong>数字被替换结果如下：
- s[1] -&gt; shift('a',1) = 'b'
- s[3] -&gt; shift('b',2) = 'd'
- s[5] -&gt; shift('c',3) = 'f'
- s[7] -&gt; shift('d',4) = 'h'</pre>

<p> </p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 100</code></li>
	<li><code>s</code> 只包含小写英文字母和数字。</li>
	<li>对所有 <strong>奇数</strong> 下标处的 <code>i</code> ，满足 <code>shift(s[i-1], s[i]) &lt;= 'z'</code> 。</li>
</ul>


    
## 解题方法：模拟

直接按照题意模拟即可。

+ 时间复杂度$O(len(s))$
+ 空间复杂度：C、C++和Rust实现均在已有字符串缓冲区上原地修改，空间复杂度为$O(1)$；Java、Python和Go实现需要额外分配存储空间，空间复杂度为$O(len(s))$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-14 12:37:53
 */
class Solution {
public:
    string replaceDigits(string& s) {
        for (int i = 1, n = s.size(); i < n; i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};
```

#### Python —— 正常

```python
'''
LastEditTime: 2026-12-14 12:34:58
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        ans = list(s)
        for i in range(len(s)):
            if i % 2:
                ans[i] = chr(ord(s[i - 1]) + int(s[i]))
        return ''.join(ans)
```

#### Python —— 一行前

```python
'''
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
```

#### Python —— 一行版

```python
'''
LastEditTime: 2026-12-14 12:33:30
'''
class Solution:
    def replaceDigits(self, s: str) -> str:
        return ''.join(chr(ord(s[i - 1]) + int(s[i])) if i % 2 else s[i] for i in range(len(s)))
```

#### C语言

```c
/*
 * @Author: LetMeFly
 * @Date: 2026-12-14 12:36:18
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 12:36:20
 */
char* replaceDigits(char* s) {
    int n = strlen(s);
    for (int i = 1; i < n; i += 2) {
        s[i] = s[i - 1] + (s[i] - '0');
    }
    return s;
}
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-14 12:41:12
 */
class Solution {
    public String replaceDigits(String s) {
        char[] ans = s.toCharArray();
        for (int i = 1, n = s.length(); i < n; i += 2) {
            ans[i] = (char)(ans[i - 1] + (ans[i] - '0'));
        }
        return new String(ans);
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-14 12:39:32
 */
package main

func replaceDigits(s string) string {
    ans := []byte(s)
    for i := 1; i < len(s); i += 2 {
        ans[i] = ans[i - 1] + (ans[i] - '0');
    }
    return string(ans)
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-14 12:45:33
 */
impl Solution {
    pub fn replace_digits(s: String) -> String {
        let mut ans = s.into_bytes();
        for i in (1..ans.len()).step_by(2) {
            ans[i] += ans[i - 1] - b'0';  // ans[i] = ans[i - 1] + (ans[i] - '0')
        }
        String::from_utf8(ans).unwrap()
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172429649)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/14/LeetCode%201844.%E5%B0%86%E6%89%80%E6%9C%89%E6%95%B0%E5%AD%97%E7%94%A8%E5%AD%97%E7%AC%A6%E6%9B%BF%E6%8D%A2/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
