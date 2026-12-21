---
title: 1961.检查字符串是否为数组前缀：双指针匹配（两种思路）
date: 2026-12-21 07:55:53
tags: [题解, LeetCode, 简单, 数组, 双指针, 字符串]
categories: [题解, LeetCode]
---

# 【LetMeFly】1961.检查字符串是否为数组前缀：双指针匹配（两种思路）

力扣题目链接：[https://leetcode.cn/problems/check-if-string-is-a-prefix-of-array/](https://leetcode.cn/problems/check-if-string-is-a-prefix-of-array/)

<p>给你一个字符串 <code>s</code> 和一个字符串数组 <code>words</code> ，请你判断 <code>s</code> 是否为 <code>words</code> 的 <strong>前缀字符串</strong> 。</p>

<p>字符串 <code>s</code> 要成为 <code>words</code> 的 <strong>前缀字符串</strong> ，需要满足：<code>s</code> 可以由 <code>words</code> 中的前 <code>k</code>（<code>k</code> 为 <strong>正数</strong> ）个字符串按顺序相连得到，且 <code>k</code> 不超过 <code>words.length</code> 。</p>

<p>如果 <code>s</code> 是 <code>words</code> 的 <strong>前缀字符串</strong> ，返回 <code>true</code> ；否则，返回 <code>false</code> 。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre>
<strong>输入：</strong>s = "iloveleetcode", words = ["i","love","leetcode","apples"]
<strong>输出：</strong>true
<strong>解释：</strong>
s 可以由 "i"、"love" 和 "leetcode" 相连得到。
</pre>

<p><strong>示例 2：</strong></p>

<pre>
<strong>输入：</strong>s = "iloveleetcode", words = ["apples","i","love","leetcode"]
<strong>输出：</strong>false
<strong>解释：</strong>
数组的前缀相连无法得到 s 。</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= words.length &lt;= 100</code></li>
	<li><code>1 &lt;= words[i].length &lt;= 20</code></li>
	<li><code>1 &lt;= s.length &lt;= 1000</code></li>
	<li><code>words[i]</code> 和 <code>s</code> 仅由小写英文字母组成</li>
</ul>


    
## 解题方法：双指针

两种思路：

### 思路一

一种是一个指针指向字符串`s`，另外两个指针指向`words`（第几个单词的第几个字符），以`s`的指针每次移动一个位置为主，如果`words`的指针对应的元素无法匹配则返回`false`。

注意如果`s`指针移动到了某单词末尾要尝试移动到下一个单词的开头（如果没有下一个单词了直接返回`false`）。

最终如果`words`指针恰好移动到一个单词的末尾则返回`true`。

### 思路二

另一种思路是主要移动`words`的指针，对于当前`word`，`s`待匹配部分必须正好完全匹配上。否则返回`false`。

### 小对比

如果题目换成：`s`必须匹配完但`words`的`word`可以不完全匹配，

那么思路一直接把最终的判断依据由“是否正好移动到一个单词末尾”改为“true”就很方便。

### 时空复杂度

+ 时间复杂度$O(len(s))$
+ 空间复杂度$O(1)$

## AC代码

### C++ —— 思路二

```cpp
/*
 * @LastEditTime: 2026-12-21 07:54:25
 */
class Solution {
public:
    bool isPrefixString(const string& s, const vector<string>& words) {
        int ns = s.size(), nw = words.size();
        for (int is = 0, iw = 0; iw < nw; iw++) {
            // s[is:x] == words[iw]
            for (int i = 0; i < words[iw].size(); i++, is++) {
                if (is >= ns || s[is] != words[iw][i]) {
                    return false;
                }
            }
            if (is == ns) {
                return true;
            }
        }
        return false;
    }
};
```

### C++ —— 思路一

```cpp
/*
 * @LastEditTime: 2026-12-19 07:59:06
 */
class Solution {
public:
    bool isPrefixString(const string& s, const vector<string>& words) {
        int n = s.size(), iw1 = 0, iw2 = 0;
        for (int is = 0; is < n; is++, iw2++) {
            if (iw2 == words[iw1].size()) {
                iw2 = 0;
                if (++iw1 == words.size()) {
                    return false;
                }
            }
            if (s[is] != words[iw1][iw2]) {
                return false;
            }
        }
        return iw2 == words[iw1].size();
    }
};
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172834665)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/19/LeetCode%201961.%E6%A3%80%E6%9F%A5%E5%AD%97%E7%AC%A6%E4%B8%B2%E6%98%AF%E5%90%A6%E4%B8%BA%E6%95%B0%E7%BB%84%E5%89%8D%E7%BC%80/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
