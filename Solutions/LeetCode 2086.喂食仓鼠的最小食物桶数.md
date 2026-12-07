---
title: 2086.喂食仓鼠的最小食物桶数：贪心（三种小方法）
date: 2026-12-07 19:06:17
tags: [题解, LeetCode, 中等, 贪心, 字符串]
categories: [题解, LeetCode]
index_img: https://files.letmefly.xyz/d/n/leetcode/2086-1710141384-oLAScv-image.png
---

# 【LetMeFly】2086.喂食仓鼠的最小食物桶数：贪心（三种小方法）

力扣题目链接：[https://leetcode.cn/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/](https://leetcode.cn/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/)

<p>给你一个下标从 <strong>0</strong>&nbsp;开始的字符串&nbsp;<code>hamsters</code>&nbsp;，其中&nbsp;<code>hamsters[i]</code>&nbsp; 要么是：</p>

<ul>
	<li><code>'H'</code>&nbsp;表示有一个仓鼠在下标&nbsp;<code>i</code>&nbsp;，或者</li>
	<li><code>'.'</code>&nbsp;表示下标&nbsp;<code>i</code>&nbsp;是空的。</li>
</ul>

<p>你将要在空的位置上添加一定数量的食物桶来喂养仓鼠。如果仓鼠的左边或右边至少有一个食物桶，就可以喂食它。更正式地说，如果你在位置&nbsp;<code>i - 1</code>&nbsp;<strong>或者</strong> <code>i + 1</code>&nbsp;放置一个食物桶，就可以喂养位置为 <code>i</code>&nbsp;处的仓鼠。</p>

<p>在 <strong>空的位置</strong> 放置食物桶以喂养所有仓鼠的前提下，请你返回需要的 <strong>最少</strong>&nbsp;食物桶数。如果无解请返回 <code>-1</code>&nbsp;。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<p><strong><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/2086-1710141378-bfEGUX-image.png" style="width: 482px; height: 162px;" /></strong></p>

<pre>
<b>输入：</b>hamsters = "H..H"
<b>输出：</b>2
<strong>解释：</strong>
我们可以在下标为 1 和 2 处放食物桶。
可以发现如果我们只放置 1 个食物桶，其中一只仓鼠将得不到喂养。
</pre>

<p><strong>示例 2：</strong></p>

<p><strong><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/2086-1710141384-oLAScv-image.png" style="width: 602px; height: 162px;" /></strong></p>

<pre>
<b>输入：</b>hamsters = ".H.H."
<b>输出：</b>1
<strong>解释：</strong>
我们可以在下标为 2 处放置一个食物桶。
</pre>

<p><strong>示例 3：</strong></p>

<pre>
<b>输入：</b>hamsters = ".HHH."
<b>输出：</b>-1
<strong>解释：</strong>
如果我们如图那样在每个空位放置食物桶，下标 2 处的仓鼠将吃不到食物。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= hamsters.length &lt;= 10<sup>5</sup></code></li>
	<li><code>hamsters[i]</code>&nbsp;要么是&nbsp;<code>'H'</code>&nbsp;，要么是&nbsp;<code>'.'</code> 。</li>
</ul>


    
## 解题方法：贪心

贪心策略：能放到🐹右边就放到🐹右边，🐹旁边已有则不再新增。

### 方法一：修改原始字符串

严格按照上述贪心策略，遇到🐹则开始贪心。

具体来说，可以写一个函数处理某下标的🐹，如果能满足这只🐹则满足：按照贪心策略投放食物（修改原始字符串，`F`代表食物）并更新食物总投放数。然后返回是否满足成功。

再具体点：

1. 如果🐹左边已有食物，则无需操作
2. 否则如果🐹右边是空位，则投放到右边
3. 否则（🐹左边没有食物 且 🐹右边不是空位）则投放到左边
4. 否则（🐹左边没有食物 且 🐹右边不是空位 且 🐹左边不是空位）则无法满足

### 方法二：投放🐹右边则跳过

遍历🐹字符串，当遇到一个🐹的时候：

1. 如果🐹右边是空位：投放右边（不修改字符串），投放数量加一，下次从当前位置$+3$的地方开始处理。
2. 否则（🐹右边不是空位）如果🐹左边是空位：投放左边（不修改字符串），投放数量加一，下次从当前位置$+1$的地方开始处理。
3. 否则（🐹右边不是空位 且 🐹左边不是空位）则无法满足。

为什么如果🐹右边是空位，下次从当前位置$+3$的地方开始处理呢？

> 因为🐹$+1$位置是投放的食物，$+2$位置不论是空位还是🐹都不需要再考虑食物问题了，直接从$+3$的位置继续处理就好。

### 方法三：数数

如果有解法：遇到`H.H`只需要一个食物，否则遇到`H`也是需要一个食物，所以我们统计`H.H`和`H`的数量即可（优先`H.H`，因为`H.H`可以满足两只🐹）。

怎么判断是否有解法呢？

1. 如果字符串长度为1且是`H`，则无解
2. 如果字符串首或尾是`HH`，则无解
3. 如果字符串中有`HHH`，则无解
4. 其他情况都有解

## 时空复杂度

+ 时间复杂度$O(len(hamsters))$
+ 空间复杂度$O(1)$

## AC代码

### C++ —— 修改

```cpp
/*
 * @LastEditTime: 2026-12-07 09:48:12
 */
class Solution {
private:
    bool feed(string& s, int loc, int& ans) {
        // 左边已有
        if (loc && s[loc - 1] == 'F') {
            return true;
        }
        // 右边可投
        if (loc + 1 < s.size() && s[loc + 1] == '.') {
            s[loc + 1] = 'F';
            ans++;
            return true;
        }
        // 只能左边
        if (loc && s[loc - 1] == '.') {
            s[loc - 1] = 'F';
            ans++;
            return true;
        }
        // 左边也不能投
        return false;
    }
public:
    int minimumBuckets(string& hamsters) {
        int ans = 0;
        for (int i = 0, n = hamsters.size(); i < n; i++) {
            if (hamsters[i] == 'H' && !feed(hamsters, i, ans)) {
                return -1;
            }
        }
        return ans;
    }
};
```

### C++ —— 跳过

```cpp
/*
 * @LastEditTime: 2026-12-07 12:59:57
 */
class Solution {
public:
    int minimumBuckets(string& hamsters) {
        int ans = 0;
        for (int i = 0, n = hamsters.size(); i < n; i++) {
            if (hamsters[i] == '.') {
                continue;
            }
            if (i + 1 < n && hamsters[i + 1] == '.') {
                ans++;
                i += 2;
            } else if (i && hamsters[i - 1] == '.') {
                ans++;
            } else {
                return -1;
            }
        }
        return ans;
    }
};
```

### C++ —— 数数

```cpp
/*
 * @LastEditTime: 2026-12-07 19:05:55
 */
class Solution {
private:
    bool ok(const string& s) {
        size_t n = s.size();
        if (n == 1 && s[0] == 'H') {
            return false;
        }
        if (n >= 2 && s[0] == 'H' && s[1] == 'H') {
            return false;
        }
        if (n >= 2 && s[n - 1] == 'H' && s[n - 2] == 'H') {
            return false;
        }
        for (size_t i = 2; i < n; i++) {
            if (s[i] == 'H' && s[i - 1] == 'H' && s[i - 2] == 'H') {
                return false;
            }
        }
        return true;
    }
public:
    int minimumBuckets(const string& hamsters) {
        int ans = 0;
        if (!ok(hamsters)) {
            return -1;
        }
        for (size_t i = 0, n = hamsters.size(); i < n; i++) {
            if (hamsters[i] == 'H' && i + 2 < n && hamsters[i + 1] == '.' && hamsters[i + 2] == 'H') {
                ans++;
                i += 2;
            } else if (hamsters[i] == 'H') {
                ans++;
            }
        }
        return ans;
    }
};
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/171998312)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/07/LeetCode%202086.%E5%96%82%E9%A3%9F%E4%BB%93%E9%BC%A0%E7%9A%84%E6%9C%80%E5%B0%8F%E9%A3%9F%E7%89%A9%E6%A1%B6%E6%95%B0/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
