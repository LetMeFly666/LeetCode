---
title: 2060.同源字符串检测：深度优先搜索（记忆化搜索）
date: 2026-12-22 18:14:36
tags: [题解, LeetCode, 困难, 字符串, 深度优先搜索, DFS, 记忆化搜索]
categories: [题解, LeetCode]
---

# 【LetMeFly】2060.同源字符串检测：深度优先搜索（记忆化搜索）

力扣题目链接：[https://leetcode.cn/problems/check-if-an-original-string-exists-given-two-encoded-strings/](https://leetcode.cn/problems/check-if-an-original-string-exists-given-two-encoded-strings/)

<p>原字符串由小写字母组成，可以按下述步骤编码：</p>

<ul>
	<li>任意将其 <strong>分割</strong> 为由若干 <strong>非空</strong> 子字符串组成的一个 <strong>序列</strong> 。</li>
	<li>任意选择序列中的一些元素（也可能不选择），然后将这些元素替换为元素各自的长度（作为一个数字型的字符串）。</li>
	<li>重新 <strong>顺次连接</strong> 序列，得到编码后的字符串。</li>
</ul>

<p>例如，编码 <code>"abcdefghijklmnop"</code> 的一种方法可以描述为：</p>

<ul>
	<li>将原字符串分割得到一个序列：<code>["ab", "cdefghijklmn", "o", "p"]</code> 。</li>
	<li>选出其中第二个和第三个元素并分别替换为它们自身的长度。序列变为 <code>["ab", "12", "1", "p"]</code> 。</li>
	<li>重新顺次连接序列中的元素，得到编码后的字符串：<code>"ab121p"</code> 。</li>
</ul>

<p>给你两个编码后的字符串 <code>s1</code> 和 <code>s2</code> ，由小写英文字母和数字 <code>1-9</code> 组成。如果存在能够同时编码得到 <code>s1</code> 和 <code>s2</code> 原字符串，返回 <code>true</code> ；否则，返回 <code>false</code>。</p>

<p><strong>注意：</strong>生成的测试用例满足 <code>s1</code> 和 <code>s2</code> 中连续数字数不超过 <code>3</code> 。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre><strong>输入：</strong>s1 = "internationalization", s2 = "i18n"
<strong>输出：</strong>true
<strong>解释：</strong>"internationalization" 可以作为原字符串
- "internationalization" 
  -&gt; 分割：      ["internationalization"]
  -&gt; 不替换任何元素
  -&gt; 连接：      "internationalization"，得到 s1
- "internationalization"
  -&gt; 分割：      ["i", "nternationalizatio", "n"]
  -&gt; 替换：      ["i", "18",                 "n"]
  -&gt; 连接：      "i18n"，得到 s2
</pre>

<p><strong>示例 2：</strong></p>

<pre><strong>输入：</strong>s1 = "l123e", s2 = "44"
<strong>输出：</strong>true
<strong>解释：</strong>"leetcode" 可以作为原字符串
- "leetcode" 
  -&gt; 分割：       ["l", "e", "et", "cod", "e"]
  -&gt; 替换：       ["l", "1", "2",  "3",   "e"]
  -&gt; 连接：       "l123e"，得到 s1
- "leetcode" 
  -&gt; 分割：       ["leet", "code"]
  -&gt; 替换：       ["4",    "4"]
  -&gt; 连接：       "44"，得到 s2
</pre>

<p><strong>示例 3：</strong></p>

<pre><strong>输入：</strong>s1 = "a5b", s2 = "c5b"
<strong>输出：</strong>false
<strong>解释：</strong>不存在这样的原字符串
- 编码为 s1 的字符串必须以字母 'a' 开头
- 编码为 s2 的字符串必须以字母 'c' 开头
</pre>

<p><strong>示例 4：</strong></p>

<pre><strong>输入：</strong>s1 = "112s", s2 = "g841"
<strong>输出：</strong>true
<strong>解释：</strong>"gaaaaaaaaaaaas" 可以作为原字符串
- "gaaaaaaaaaaaas"
  -&gt; 分割：       ["g", "aaaaaaaaaaaa", "s"]
  -&gt; 替换：       ["1", "12",           "s"]
  -&gt; 连接：       "112s"，得到 s1
- "gaaaaaaaaaaaas"
  -&gt; 分割：       ["g", "aaaaaaaa", "aaaa", "s"]
  -&gt; 替换：       ["g", "8",        "4",    "1"]
  -&gt; 连接         "g841"，得到 s2
</pre>

<p><strong>示例 5：</strong></p>

<pre><strong>输入：</strong>s1 = "ab", s2 = "a2"
<strong>输出：</strong>false
<strong>解释：</strong>不存在这样的原字符串
- 编码为 s1 的字符串由两个字母组成
- 编码为 s2 的字符串由三个字母组成
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= s1.length, s2.length &lt;= 40</code></li>
	<li><code>s1</code> 和 <code>s2</code> 仅由数字 <code>1-9</code> 和小写英文字母组成</li>
	<li><code>s1</code> 和 <code>s2</code> 中连续数字数不超过 <code>3</code></li>
</ul>


    
## 解题方法：记忆化搜索

思考过程：

写一个函数`dfs(i, j)`表示字符串`s1[i:]`和`s2[j:]`是否可以匹配。

那么如果遇到数字了怎么办呢？

1. 先考虑`s1`遇到了一个数字的情况，那这个数字是几就需要消耗掉`s2`几个字符。递归到`dfs(i+1, j)`时候怎么表示呢？可以再增加一个参数`diff`变成`dfs(i, j, diff)`，表示`s2[j:]`再消耗`diff`个字符后能否和`s1[i:]`**匹配**。
2. 如果`s1`遇到了多个数字（例如`123`），则`1`、`12`、`123`都试试，分别进行dfs，任意一个为`true`则返回`true`。
3. 如果`s2`遇到的是数字，同理。

现在问题变成了怎么进行字符匹配。

1. 首先如果`s1[i]`是数字则继续`dfs`，`s2[j]`是数字同理。
2. 如果`diff > 0`（说明`s2`还有`diff`个字符需要消耗）且`s2[j]`是字母，则直接消耗掉`s2[j]`，继续看`dfs(i, j+1, diff-1)`。
3. 同理如果`diff < 0`且`s1[i]`是字母则`dfs(i+1, j, diff+1)`。
4. 如果`diff == 0`且`s1[i]`和`s2[j]`都是字母**且相同**，则`s1[i]`和`s2[j]`都消耗掉，继续看`dfs(i+1, j+1, diff)`。
5. 如果以上任一`dfs`返回`true`则返回`true`，否则返回`false`。
6. 终止条件：`i == len(s1)`且`j == len(s2)`且`diff == 0`则返回`true`。

记得记忆化一下防止重复计算。

在记忆化过程中我们可以只存储返回`false`的`(i, j, diff)`，因为一旦返回`true`就会一直回到`dfs`最顶层返回`true`不会再次向下递归计算了。

## 时空复杂度

+ 时间复杂度$O(len(s1)\times len(s2)\times d\times C^d)$，其中$d=3$最多连续三个数字，$C=10$因为个位数字一共有$10$个。$C^d$来自`diff`，因为最多三个连续数字把`diff`变成$[-999, 999]$，接下来一定要开始处理字母，且接下来的那个（或那些）字母被另一个字符串消耗掉之前不会处理下一个数字。
+ 空间复杂度$O(len(s1)\times len(s2)\times C^d)$

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-22 13:13:13
 */
class Solution {
private:
    int n, m;
    string s1, s2;
    unordered_set<int> cache;

    int val2key(int i, int j, int diff) {
        return i + j * 41 + diff * 1681;
    }
    
    bool dfs(int i, int j, int diff) {
        int key = val2key(i, j, diff);
        if (cache.count(key)) {
            return false;
        }
        // printf("(%d, %d, %d)\n", i, j, diff);
        if (i == n && j == m && diff == 0) {
            return true;
        }

        int num = 0, i2 = i;
        while (i2 < n && isdigit(s1[i2])) {
            num = num * 10 + s1[i2] - '0';
            i2++;
            if (dfs(i2, j, diff + num)) {
                return true;
            }
        }
        num = 0, i2 = j;
        while (i2 < m && isdigit(s2[i2])) {
            num = num * 10 + s2[i2] - '0';
            i2++;
            if (dfs(i, i2, diff - num)) {
                return true;
            }
        }

        if (diff > 0 && j < m && !isdigit(s2[j]) && dfs(i, j + 1, diff - 1)) {
            return true;
        } else if (diff < 0 && i < n && !isdigit(s1[i]) && dfs(i + 1, j, diff + 1)) {
            return true;
        } else if (diff == 0 && i < n && j < m && !isdigit(s1[i]) && !isdigit(s2[j]) && s1[i] == s2[j] && dfs(i + 1, j + 1, diff)) {
            return true;
        }

        cache.insert(key);
        return false;
    }
public:
    bool possiblyEquals(string s1, string s2) {
        n = s1.size(), m = s2.size();
        this->s1 = move(s1);
        this->s2 = move(s2);
        return dfs(0, 0, 0);
    }
};

#ifdef _DEBUG
/*
internationalization
i18n

true
*/
/*
x94
x14


*/
/*
98u8v8v8v89u888u998v88u98v88u9v99u989v8u
9v898u98v888v89v998u98v9v888u9v899v998u9

false
*/
int main() {
    string a, b;
    while (cin >> a >> b) {
        Solution sol;
        cout << sol.possiblyEquals(a, b) << endl;
    }
    return 0;
}
#endif
```

### Go

```go
/*
 * @LastEditTime: 2026-12-22 14:15:07
 */
package main

var n2060, m2060 int
var s12060, s22060 string
var cache2060 map[int]struct{}

func val2key2060(i, j, diff int) int {
    return i + j * 41 + diff * 1681
}

func isdigit2060(a byte) bool {
    return '0' <= a && a <= '9'
}

func dfs2060(i, j, diff int) bool {
    if i == n2060 && j == m2060 && diff == 0 {
        return true
    }
    key := val2key2060(i, j, diff)
    if _, ok := cache2060[key]; ok {
        return false
    }

    i2, num := i, 0
    for i2 < n2060 && isdigit2060(s12060[i2]) {
        num = num * 10 + int(s12060[i2] - '0')
        i2 += 1
        if dfs2060(i2, j, diff + num) {
            return true
        }
    }
    i2, num = j, 0
    for i2 < m2060 && isdigit2060(s22060[i2]) {
        num = num * 10 + int(s22060[i2] - '0')
        i2 += 1
        if dfs2060(i, i2, diff - num) {
            return true
        }
    }

    if diff > 0 {
        if j < m2060 && !isdigit2060(s22060[j]) && dfs2060(i, j + 1, diff - 1) {
            return true
        }
    } else if diff < 0 {
        if i < n2060 && !isdigit2060(s12060[i]) && dfs2060(i + 1, j, diff + 1) {
            return true
        }
    } else if diff == 0 {
        if i < n2060 && j < m2060 && !isdigit2060(s12060[i]) && !isdigit2060(s22060[j]) && s12060[i] == s22060[j] && dfs2060(i + 1, j + 1, diff) {
            return true
        }
    }

    cache2060[key] = struct{}{}
    return false
}

func possiblyEquals(s1 string, s2 string) bool {
    n2060, m2060 = len(s1), len(s2)
    s12060, s22060 = s1, s2
    cache2060 = make(map[int]struct{})
    return dfs2060(0, 0, 0)
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172921482)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/22/LeetCode%202060.%E5%90%8C%E6%BA%90%E5%AD%97%E7%AC%A6%E4%B8%B2%E6%A3%80%E6%B5%8B/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
