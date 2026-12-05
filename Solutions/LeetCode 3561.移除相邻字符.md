---
title: 3561.移除相邻字符：栈（相邻相消）
date: 2026-12-05 07:51:41
tags: [题解, LeetCode, 中等, 栈, 字符串, 模拟]
categories: [题解, LeetCode]
---

# 【LetMeFly】3561.移除相邻字符：栈（相邻相消）

力扣题目链接：[https://leetcode.cn/problems/resulting-string-after-adjacent-removals/](https://leetcode.cn/problems/resulting-string-after-adjacent-removals/)

<p>给你一个由小写英文字母组成的字符串 <code>s</code>。</p>

<p>你&nbsp;<strong>必须&nbsp;</strong>在字符串 <code>s</code> 中至少存在两个&nbsp;<strong>连续&nbsp;</strong>字符时，反复执行以下操作：</p>

<ul>
	<li>移除字符串中&nbsp;<strong>最左边&nbsp;</strong>的一对按照字母表&nbsp;<strong>连续&nbsp;</strong>的相邻字符（无论是按顺序还是逆序，例如 <code>'a'</code> 和 <code>'b'</code>，或 <code>'b'</code> 和 <code>'a'</code>）。</li>
	<li>将剩余字符向左移动以填补空隙。</li>
</ul>

<p>当无法再执行任何操作时，返回最终的字符串。</p>

<p><strong>注意：</strong>字母表是循环的，因此 <code>'a'</code> 和 <code>'z'</code> 也视为连续。</p>

<p>&nbsp;</p>

<p><strong class="example">示例 1：</strong></p>

<div class="example-block">
<p><strong>输入:</strong> <span class="example-io">s = "abc"</span></p>

<p><strong>输出:</strong> <span class="example-io">"c"</span></p>

<p><strong>解释:</strong></p>

<ul>
	<li>从字符串中移除 <code>"ab"</code>，剩下 <code>"c"</code>。</li>
	<li>无法进行进一步操作。因此，所有可能移除操作后的最终字符串为 <code>"c"</code>。</li>
</ul>
</div>

<p><strong class="example">示例 2：</strong></p>

<div class="example-block">
<p><strong>输入:</strong> <span class="example-io">s = "adcb"</span></p>

<p><strong>输出:</strong> <span class="example-io">""</span></p>

<p><strong>解释:</strong></p>

<ul>
	<li>从字符串中移除 <code>"dc"</code>，剩下 <code>"ab"</code>。</li>
	<li>从字符串中移除 <code>"ab"</code>，剩下 <code>""</code>。</li>
	<li>无法进行进一步操作。因此，所有可能移除操作后的最终字符串为 <code>""</code>。</li>
</ul>
</div>

<p><strong class="example">示例 3：</strong></p>

<div class="example-block">
<p><strong>输入:</strong> <span class="example-io">s = "zadb"</span></p>

<p><strong>输出:</strong> <span class="example-io">"db"</span></p>

<p><strong>解释:</strong></p>

<ul>
	<li>从字符串中移除 <code>"za"</code>，剩下 <code>"db"</code>。</li>
	<li>无法进行进一步操作。因此，所有可能移除操作后的最终字符串为 <code>"db"</code>。</li>
</ul>
</div>

<p>&nbsp;</p>

<p><strong>提示:</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 10<sup>5</sup></code></li>
	<li><code>s</code> 仅由小写英文字母组成。</li>
</ul>


    
## 解题方法：栈

遍历字符串，若栈顶字符与当前字符在字母表中相邻，则弹出栈顶字符；否则将当前字符入栈。

最后将栈中元素转为字符串。

+ 时间复杂度$O(len(s))$
+ 空间复杂度$O(len(s))$

某些可变长字符串的编程语言，也可以直接使用string作为栈来减少栈到字符串的转换；甚至可以使用一个指针代表栈顶元素位置，在给定原始字符串中完成原地操作（$O(1)$空间）。

### AC代码

#### C++ —— 真栈

```cpp
/*
 * @LastEditTime: 2026-12-05 07:48:45
 */
class Solution {
private:
    bool ok(char a, char b) {
        return a == 'a' && b == 'z' || a == 'z' && b == 'a' || abs(a - b) == 1;
    }
public:
    string resultingString(const string& s) {
        stack<char> st;
        for (char c : s) {
            if (st.size() && ok(st.top(), c)) {
                st.pop();
            } else {
                st.push(c);
            }
        }
        
        string ans;
        ans.reserve(st.size());
        while (st.size()) {
            ans += st.top();
            st.pop();
        }
        ranges::reverse(ans);
        return ans;
    }
};
```

#### C++ —— 字符串作为栈

```cpp
/*
 * @LastEditTime: 2026-12-05 07:55:51
 */
class Solution {
private:
    bool ok(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
public:
    string resultingString(const string& s) {
        string st;
        for (char c : s) {
            if (st.size() && ok(st.back(), c)) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        
        return st;
    }
};
```

#### C++ —— 原始字符串原地

```cpp
/*
 * @LastEditTime: 2026-12-05 12:24:56
 */
class Solution {
private:
    bool ok(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
public:
    string resultingString(string& s) {
        int top = 0;
        for (char c : s) {
            if (top && ok(s[top - 1], c)) {
                top--;
            } else {
                s[top++] = c;
            }
        }
        s.resize(top);
        return s;
    }
};
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/171899996)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/05/LeetCode%203561.%E7%A7%BB%E9%99%A4%E7%9B%B8%E9%82%BB%E5%AD%97%E7%AC%A6/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
