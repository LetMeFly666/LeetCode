---
title: 2301.替换字符后匹配：哈希表预处理 + 暴力匹配
date: 2026-12-09 16:14:51
tags: [题解, LeetCode, 困难, 数组, 哈希表, set, 字符串, 字符串匹配]
categories: [题解, LeetCode]
---

# 【LetMeFly】2301.替换字符后匹配：哈希表预处理 + 暴力匹配

力扣题目链接：[https://leetcode.cn/problems/match-substring-after-replacement/](https://leetcode.cn/problems/match-substring-after-replacement/)

<p>给你两个字符串&nbsp;<code>s</code> 和&nbsp;<code>sub</code>&nbsp;。同时给你一个二维字符数组&nbsp;<code>mappings</code> ，其中&nbsp;<code>mappings[i] = [old<sub>i</sub>, new<sub>i</sub>]</code>&nbsp;表示你可以将&nbsp;<code>sub</code>&nbsp;中任意数目的&nbsp;<code>old<sub>i</sub></code>&nbsp;字符替换为&nbsp;<code>new<sub>i</sub></code>&nbsp;。<code>sub</code>&nbsp;中每个字符 <b>不能</b>&nbsp;被替换超过一次。</p>

<p>如果使用 <code>mappings</code>&nbsp;替换 0 个或者若干个字符，可以将 <code>sub</code>&nbsp;变成 <code>s</code>&nbsp;的一个子字符串，请你返回&nbsp;<code>true</code>，否则返回&nbsp;<code>false</code>&nbsp;。</p>

<p>一个 <strong>子字符串</strong>&nbsp;是字符串中连续非空的字符序列。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre>
<b>输入：</b>s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
<b>输出：</b>true
<b>解释：</b>将 sub 中第一个 'e' 用 '3' 替换，将 't' 用 '7' 替换。
现在 sub = "l3e7" ，它是 s 的子字符串，所以我们返回 true 。</pre>

<p><strong>示例 2：</strong></p>

<pre>
<b>输入：</b>s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
<b>输出：</b>false
<b>解释：</b>字符串 "f00l" 不是 s 的子串且没有可以进行的修改。
注意我们不能用 'o' 替换 '0' 。
</pre>

<p><strong>示例 3：</strong></p>

<pre>
<b>输入：</b>s = "Fool33tbaR", sub = "leetd", mappings = [["e","3"],["t","7"],["t","8"],["d","b"],["p","b"]]
<b>输出：</b>true
<b>解释：</b>将 sub 里第一个和第二个 'e' 用 '3' 替换，用 'b' 替换 sub 里的 'd' 。
得到 sub = "l33tb" ，它是 s 的子字符串，所以我们返回 true 。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= sub.length &lt;= s.length &lt;= 5000</code></li>
	<li><code>0 &lt;= mappings.length &lt;= 1000</code></li>
	<li><code>mappings[i].length == 2</code></li>
	<li><code>old<sub>i</sub> != new<sub>i</sub></code></li>
	<li><code>s</code> 和&nbsp;<code>sub</code>&nbsp;只包含大写和小写英文字母和数字。</li>
	<li><code>old<sub>i</sub></code> 和&nbsp;<code>new<sub>i</sub></code>&nbsp;是大写、小写字母或者是个数字。</li>
</ul>


    
## 解题方法：哈希表预处理 + 暴力匹配

给定的映射规则是一个数组，为了快速判断能否从一个字符映射到另一个字符，我们可以预处理映射规则并使用哈希表存放映射关系。

> 对于支持元组（不止一个元素）作为哈希表的键的编程语言（如Python、Go、Rust）可直接把映射关系存入哈希表；
> 
> 对于不支持元组作为哈希表的键的编程语言（如C++、Java）可将两个字符拼接成一个整数作为哈希表的键（拼接方法可以为第一个字符乘以1000再加上第二个字符）。

之后就可以开始暴力匹配了，将`sub`与`s`的每一个长度为`sub.length()`的子串进行匹配，任意一次匹配成功则返回`true`，全部失败返回`false`。

每次匹配的方式是：对于两个等长的字符串，逐字符比较，若对应两字符相等 或 第二个字符能映射为第一个字符，则继续比较下一对字符，否则匹配失败。

+ 时间复杂度$O(len(s)\times len(sub) + len(mappings))$
+ 空间复杂度$O(len(mappings))$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-09 10:06:45
 */
class Solution {
private:
    bool ok(const string_view& a, const string& b, const unordered_set<int>& changes) {
        int n = a.size();
        for (int i = 0; i < n; i++) {
            if (a[i] == b[i] || changes.count(b[i] * 1000 + a[i])) {
                continue;
            }
            return false;
        }
        return true;
    }
public:
    bool matchReplacement(const string& s, const string& sub, vector<vector<char>>& mappings) {
        unordered_set<int> se;
        for (vector<char>& v : mappings) {
            se.insert(v[0] * 1000 + v[1]);
        }
        int n = s.size(), m = sub.size();
        string_view sv = string_view(s);
        for (int i = 0; i + m <= n; i++) {
            if (ok(sv.substr(i, m), sub, se)) {
                return true;
            }
        }
        return false;
    }
};
```

#### Python

```python
'''
LastEditTime: 2026-12-09 12:56:17
'''
class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        se = set(map(tuple, mappings))
        n, m = len(s), len(sub)
        for i in range(n - m + 1):
            for j in range(m):
                if s[i + j] != sub[j] and (sub[j], s[i + j]) not in se:
                    break
            else:
                return True
        return False
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-09 12:49:51
 */
import java.util.Set;
import java.util.HashSet;

class Solution {
    private boolean ok(String a, String b, Set<Integer> se, int start) {
        for (int i = 0; i < b.length(); i++) {
            char c = a.charAt(i + start);
            char d = b.charAt(i);
            if (c != d && !se.contains(d * 1000 + c)) {
                return false;
            }
        }
        return true;
    }

    public boolean matchReplacement(String s, String sub, char[][] mappings) {
        Set<Integer> se = new HashSet<>();
        for (char[] mapping : mappings) {
            se.add(mapping[0] * 1000 + mapping[1]);
        }
        int n = s.length(), m = sub.length();
        for (int i = 0; i + m <= n; i++) {
            if (ok(s, sub, se, i)) {
                return true;
            }
        }
        return false;
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-09 12:40:27
 */
package main

type pair2301 = [2]byte

func match2301(a, b string, changes map[pair2301]struct{}) bool {
    for i := range a {
        if a[i] == b[i] {
            continue
        }
        if _, in := changes[pair2301{b[i], a[i]}]; in {
            continue
        }
        return false
    }
    return true
}

func matchReplacement(s string, sub string, mappings [][]byte) bool {
    changes := make(map[pair2301]struct{})
    for _, mapping := range mappings {
        changes[pair2301{mapping[0], mapping[1]}] = struct{}{}
    }
    n, m := len(s), len(sub)
    for i := 0; i + m <= n; i++ {
        if match2301(s[i:i+m], sub, changes) {
            return true
        }
    }
    return false
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-09 16:14:06
 */
use std::collections::HashSet;

impl Solution {
    fn ok(a: &[u8], b: &[u8], se: &HashSet<(u8, u8)>) -> bool {
        for i in 0..a.len() {
            if a[i] != b[i] && !se.contains(&(b[i], a[i])) {
                return false;
            }
        }
        true
    }

    pub fn match_replacement(s: String, sub: String, mappings: Vec<Vec<char>>) -> bool {
        let mut se = HashSet::new();
        for mapping in mappings.into_iter() {
            se.insert((mapping[0] as u8, mapping[1] as u8));
        }

        let s = s.as_bytes();
        let sub = sub.as_bytes();
        let n = s.len();
        let m = sub.len();

        for i in 0..(n - m + 1) {
            if Self::ok(&s[i..i + m], sub, &se) {
                return true;
            }
        }
        false
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172120012)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/09/LeetCode%202301.%E6%9B%BF%E6%8D%A2%E5%AD%97%E7%AC%A6%E5%90%8E%E5%8C%B9%E9%85%8D/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
