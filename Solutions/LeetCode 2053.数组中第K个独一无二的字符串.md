---
title: 2053.数组中第 K 个独一无二的字符串：哈希表计数
date: 2026-12-30 15:44:21
tags: [题解, LeetCode, 简单, 数组, 哈希表, map, 字符串, 计数]
categories: [题解, LeetCode]
---

# 【LetMeFly】2053.数组中第 K 个独一无二的字符串：哈希表计数

力扣题目链接：[https://leetcode.cn/problems/kth-distinct-string-in-an-array/](https://leetcode.cn/problems/kth-distinct-string-in-an-array/)

<p><strong>独一无二的字符串</strong>&nbsp;指的是在一个数组中只出现过 <strong>一次</strong>&nbsp;的字符串。</p>

<p>给你一个字符串数组&nbsp;<code>arr</code>&nbsp;和一个整数&nbsp;<code>k</code>&nbsp;，请你返回&nbsp;<code>arr</code>&nbsp;中第&nbsp;<code>k</code>&nbsp;个&nbsp;<strong>独一无二的字符串</strong>&nbsp;。如果&nbsp;<strong>少于</strong>&nbsp;<code>k</code>&nbsp;个独一无二的字符串，那么返回&nbsp;<strong>空字符串</strong>&nbsp;<code>""</code>&nbsp;。</p>

<p>注意，按照字符串在原数组中的 <strong>顺序</strong>&nbsp;找到第 <code>k</code>&nbsp;个独一无二字符串。</p>

<p>&nbsp;</p>

<p><strong>示例 1:</strong></p>

<pre><b>输入：</b>arr = ["d","b","c","b","c","a"], k = 2
<b>输出：</b>"a"
<strong>解释：</strong>
arr 中独一无二字符串包括 "d" 和 "a"<code>&nbsp;。</code>
"d" 首先出现，所以它是第 1 个独一无二字符串。
"a" 第二个出现，所以它是 2 个独一无二字符串。
由于 k == 2 ，返回 "a" 。
</pre>

<p><strong>示例 2:</strong></p>

<pre><b>输入：</b>arr = ["aaa","aa","a"], k = 1
<b>输出：</b>"aaa"
<strong>解释：</strong>
arr 中所有字符串都是独一无二的，所以返回第 1 个字符串 "aaa" 。
</pre>

<p><strong>示例 3：</strong></p>

<pre><b>输入：</b>arr = ["a","b","a"], k = 3
<b>输出：</b>""
<strong>解释：</strong>
唯一一个独一无二字符串是 "b" 。由于少于 3 个独一无二字符串，我们返回空字符串 "" 。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= k &lt;= arr.length &lt;= 1000</code></li>
	<li><code>1 &lt;= arr[i].length &lt;= 5</code></li>
	<li><code>arr[i]</code>&nbsp;只包含小写英文字母。</li>
</ul>


    
## 解题方法：哈希表

使用一个哈希表，遍历一遍原始字符串数组统计下每种字符串出现了多少次。

再次遍历原始字符串，遇到只出现了一次的字符串就将$k$减一，直到$k$为0时返回当前字符串。

## 时空复杂度

+ 时间复杂度$O(\sum)$，其中$\sum$是字符总数
+ 空间复杂度$O(\sum)$

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-30 09:46:44
 */
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> cnt;
        for (const string& s : arr) {
            cnt[s]++;
        }
        for (const string& s : arr) {
            k -= cnt[s] == 1;
            if (!k) {
                return s;
            }
        }
        return "";
    }
};
```

### Python

```python
'''
LastEditTime: 2026-12-30 09:48:54
'''
from typing import List
from collections import defaultdict

class Solution:
    def kthDistinct(self, arr: List[str], k: int) -> str:
        cnt = defaultdict(int)
        for s in arr:
            cnt[s] += 1
        for s in arr:
            k -= cnt[s] == 1
            if not k:
                return s
        return ""
```

### Java

```java
/*
 * @LastEditTime: 2026-12-30 09:52:00
 */
import java.util.Map;
import java.util.HashMap;

class Solution {
    public String kthDistinct(String[] arr, int k) {
        Map<String, Integer> cnt = new HashMap<>();
        for (String s : arr) {
            cnt.merge(s, 1, Integer::sum);
        }
        for (String s : arr) {
            if (cnt.get(s) == 1 && --k == 0) {
                return s;
            }
        }
        return "";
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2026-12-30 09:50:21
 */
package main

func kthDistinct(arr []string, k int) string {
    cnt := map[string]int{}
    for _, s := range arr {
        cnt[s]++
    }
    for _, s := range arr {
        if cnt[s] == 1 {
            k--
            if k == 0 {
                return s
            }
        }
    }
    return ""
}
```

### Rust

```rust
/*
 * @LastEditTime: 2026-12-30 15:42:48
 */
use std::collections::HashMap;

impl Solution {
    pub fn kth_distinct(arr: Vec<String>, mut k: i32) -> String {
        let mut cnt = HashMap::new();
        for s in &arr {
            *cnt.entry(s.as_str()).or_insert(0) += 1;
        }

        let mut target = None;
        for (i, s) in arr.iter().enumerate() {
            if cnt[s.as_str()] == 1 {
                k -= 1;
                if k == 0 {
                    target = Some(i);
                    break;
                }
            }
        }

        drop(cnt);
        match target {
            None => String::new(),
            Some(i) => arr.into_iter().nth(i).unwrap(),
        }
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/173296643)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/30/LeetCode%202053.%E6%95%B0%E7%BB%84%E4%B8%AD%E7%AC%ACK%E4%B8%AA%E7%8B%AC%E4%B8%80%E6%97%A0%E4%BA%8C%E7%9A%84%E5%AD%97%E7%AC%A6%E4%B8%B2/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
