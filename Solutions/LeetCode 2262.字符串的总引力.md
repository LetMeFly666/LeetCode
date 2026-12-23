---
title: 2262.字符串的总引力：增量法（动态规划）
date: 2026-12-23 18:12:08
tags: [题解, LeetCode, 困难, 字符串, 动态规划, DP, 增量法]
categories: [题解, LeetCode]
---

# 【LetMeFly】2262.字符串的总引力：增量法（动态规划）

力扣题目链接：[https://leetcode.cn/problems/total-appeal-of-a-string/](https://leetcode.cn/problems/total-appeal-of-a-string/)

<p>字符串的 <strong>引力</strong> 定义为：字符串中 <strong>不同</strong> 字符的数量。</p>

<ul>
	<li>例如，<code>"abbca"</code> 的引力为 <code>3</code> ，因为其中有 <code>3</code> 个不同字符 <code>'a'</code>、<code>'b'</code> 和 <code>'c'</code> 。</li>
</ul>

<p>给你一个字符串 <code>s</code> ，返回 <strong>其所有子字符串的总引力</strong> <strong>。</strong></p>

<p><strong>子字符串</strong> 定义为：字符串中的一个连续字符序列。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre><strong>输入：</strong>s = "abbca"
<strong>输出：</strong>28
<strong>解释：</strong>"abbca" 的子字符串有：
- 长度为 1 的子字符串："a"、"b"、"b"、"c"、"a" 的引力分别为 1、1、1、1、1，总和为 5 。
- 长度为 2 的子字符串："ab"、"bb"、"bc"、"ca" 的引力分别为 2、1、2、2 ，总和为 7 。
- 长度为 3 的子字符串："abb"、"bbc"、"bca" 的引力分别为 2、2、3 ，总和为 7 。
- 长度为 4 的子字符串："abbc"、"bbca" 的引力分别为 3、3 ，总和为 6 。
- 长度为 5 的子字符串："abbca" 的引力为 3 ，总和为 3 。
引力总和为 5 + 7 + 7 + 6 + 3 = 28 。
</pre>

<p><strong>示例 2：</strong></p>

<pre><strong>输入：</strong>s = "code"
<strong>输出：</strong>20
<strong>解释：</strong>"code" 的子字符串有：
- 长度为 1 的子字符串："c"、"o"、"d"、"e" 的引力分别为 1、1、1、1 ，总和为 4 。
- 长度为 2 的子字符串："co"、"od"、"de" 的引力分别为 2、2、2 ，总和为 6 。
- 长度为 3 的子字符串："cod"、"ode" 的引力分别为 3、3 ，总和为 6 。
- 长度为 4 的子字符串："code" 的引力为 4 ，总和为 4 。
引力总和为 4 + 6 + 6 + 4 = 20 。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 10<sup>5</sup></code></li>
	<li><code>s</code> 由小写英文字母组成</li>
</ul>


    
## 解题方法：动态规划

已知`s[i]`结尾的字符串的引力之和`f[i]`的情况下，有无办法在$O(1)$时间内求出`s[i+1]`结尾的字符串引力和`f[i+1]`呢？如果可以，那么最终答案即为$\sum_{i=0}^{n-1} f[i]$。

假设`s[i+1]`是字符`c`，上次`c`出现的位置是`j`，那么`s[0..j]`中任一元素开头的字符串中，到`s[i]`结尾和到`s[i+1]`结尾所产生的引力是一样的；而`s[j+1..i]`中任一元素开头的字符串中，到`s[i+1]`结尾的字符串比到`s[i]`结尾的字符串多了一个不同的字符`c`，所以`f[i+1]`比`f[i]`多了`i-j`。

也就是说，我们只需要使用一个数组`cnt`并记录每种字母上次出现的位置`j`就好了。（初始值$-1$）

+ 时间复杂度$O(C+len(s))$，其中$C=26$
+ 空间复杂度$O(C)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-23 17:41:24
 */
typedef long long ll;
class Solution {
public:
    ll appealSum(const string& s) {
        int last[26];
        ranges::fill(last, -1);
        ll ans = 0;
        ll f = 0;
        for (int i = 0, n = s.size(); i < n; i++) {
            f = f + i - last[s[i] - 'a'];
            ans += f;
            last[s[i] - 'a'] = i;
        }
        return ans;
    }
};
```

#### Python

```python
'''
LastEditTime: 2026-12-23 18:05:49
'''
class Solution:
    def appealSum(self, s: str) -> int:
        cnt = [-1] * 26
        ans = f = 0
        for i, c in enumerate(s):
            f += i - cnt[ord(c) - 97]
            ans += f
            cnt[ord(c) - 97] = i
        return ans
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-23 17:45:20
 */
class Solution {
    public long appealSum(String s) {
        int[] cnt = new int[26];
        for (int i = 0; i < 26; i++) {
            cnt[i] = -1;
        }
        long f = 0;
        long ans = 0;
        for (int i = 0; i < s.length(); i++) {
            f += i - cnt[s.charAt(i) - 'a'];
            ans += f;
            cnt[s.charAt(i) - 'a'] = i;
        }
        return ans;
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-23 17:43:19
 */
package main

func appealSum(s string) int64 {
    cnt := make([]int, 26)
    for i := range cnt {
        cnt[i] = -1
    }
    f := 0
    ans := 0
    for i := 0; i < len(s); i++ {
        f = f + i - cnt[s[i] - 'a']
        ans += f
        cnt[s[i] - 'a'] = i
    }
    return int64(ans)
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-23 18:11:15
 */
impl Solution {
    pub fn appeal_sum(s: String) -> i64 {
        let mut cnt = vec![-1; 26];
        let mut f = 0;
        let mut ans: i64 = 0;
        for (i, c) in s.chars().enumerate() {
            let idx = (c as u8 - b'a') as usize;
            f += i as i32 - cnt[idx];
            ans += f as i64;
            cnt[idx] = i as i32;
        }
        ans
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172950015)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/23/LeetCode%202262.%E5%AD%97%E7%AC%A6%E4%B8%B2%E7%9A%84%E6%80%BB%E5%BC%95%E5%8A%9B/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
