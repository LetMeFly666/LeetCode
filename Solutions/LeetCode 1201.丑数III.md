---
title: 1201.丑数 III：二分查找+容斥原理（+最小公倍数）
date: 2026-12-01 12:17:58
tags: [题解, LeetCode, 中等, 数学, 二分查找, 组合数学, 数论, 容斥原理]
categories: [题解, LeetCode]
---

# 【LetMeFly】1201.丑数 III：二分查找+容斥原理（+最小公倍数）

力扣题目链接：[https://leetcode.cn/problems/ugly-number-iii/](https://leetcode.cn/problems/ugly-number-iii/)

<p>丑数是可以被&nbsp;<code>a</code>&nbsp;<strong>或</strong>&nbsp;<code>b</code>&nbsp;<strong>或</strong> <code>c</code>&nbsp;整除的 <strong>正整数</strong> 。</p>

<p>给你四个整数：<code>n</code> 、<code>a</code> 、<code>b</code> 、<code>c</code> ，请你设计一个算法来找出第&nbsp;<code>n</code>&nbsp;个丑数。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre>
<strong>输入：</strong>n = 3, a = 2, b = 3, c = 5
<strong>输出：</strong>4
<strong>解释：</strong>丑数序列为 2, 3, 4, 5, 6, 8, 9, 10... 其中第 3 个是 4。</pre>

<p><strong>示例 2：</strong></p>

<pre>
<strong>输入：</strong>n = 4, a = 2, b = 3, c = 4
<strong>输出：</strong>6
<strong>解释：</strong>丑数序列为 2, 3, 4, 6, 8, 9, 10, 12... 其中第 4 个是 6。
</pre>

<p><strong>示例 3：</strong></p>

<pre>
<strong>输入：</strong>n = 5, a = 2, b = 11, c = 13
<strong>输出：</strong>10
<strong>解释：</strong>丑数序列为 2, 4, 6, 8, 10, 11, 12, 13... 其中第 5 个是 10。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= n, a, b, c &lt;= 10<sup>9</sup></code></li>
	<li><code>1 &lt;= a * b * c &lt;= 10<sup>18</sup></code></li>
	<li>本题结果在&nbsp;<code>[1,&nbsp;2 * 10<sup>9</sup>]</code>&nbsp;的范围内</li>
</ul>


    
## 解题方法：二分查找

定义一个函数$f(x)$表示不超过$x$的丑数数量，问题就变成了找到最小的$x$使得$f(x)\ge n$。

由于$f(x)$是一个单调不减函数，所以可以使用二分查找来解决。

> 这里使用左右开区间计算，下次查找的范围是$[l+1, r-1]$，当查找区间为空即$l+1\geq r$时二分结束，$r$指针指向的就是最小的符合条件的值（答案）。

怎么快速求得$f(x)$呢？可以使用容斥原理来计算。

> 令$g(a)$表示$a$倍数的个数，$g(ab)$表示同时是$a$和$b$倍数的个数，$g(abc)$表示同时是$a$、$b$、$c$倍数的个数。
> 
> $\le x$的数中，$g(a)+g(b)+g(c)-g(ab)-g(ac)-g(bc)+g(abc)$就是不超过$x$的丑数数量$f(x)$。
>
> 而$\le x$的范围内$g(y)$的计算方式是：$g(a)=\lfloor\frac{x}{a}\rfloor$；$g(ab)=\lfloor\frac{x}{\text{lcm}(a,b)}\rfloor$；$g(abc)=\lfloor\frac{x}{\text{lcm}(a,b,c)}\rfloor$。其中$\text{lcm}(a,b)$表示$a$和$b$的最小公倍数。

+ 时间复杂度$O(\log a + \log b + \log c + \log M)$，计算最小公倍数的时间复杂度是$O(\log a + \log b + \log c)$，二分查找的时间复杂度是$O(\log M)$，其中$M$是搜索空间的大小，也就是结果的上限$2\times 10^9$。
+ 空间复杂度$O(1)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-01 07:58:16
 */
typedef long long ll;
class Solution {
private:
    ll n, a, b, c;
    ll lcm_ab, lcm_bc, lcm_ac, lcm_abc;

    bool cal(ll mid) {
        return mid / a + mid / b + mid / c - mid / lcm_ab - mid / lcm_bc - mid / lcm_ac + mid / lcm_abc >= n;
    };
public:
    int nthUglyNumber(int n, ll a, ll b, ll c) {
        this->n = n;
        this->a = a;
        this->b = b;
        this->c = c;
        lcm_ab = lcm(a, b);
        lcm_bc = lcm(b, c);
        lcm_ac = lcm(a, c);
        lcm_abc = lcm(lcm_ab, c);

        ll l = 0, r = 2000000001;
        while (l + 1 < r) {
            ll mid = (l + r) >> 1;
            (cal(mid) ? r : l) = mid;
        }
        return r;
    }
};
```

#### Python

```python
'''
LastEditTime: 2026-12-01 12:17:18
'''
import math

class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        ab = math.lcm(a, b)
        bc = math.lcm(b, c)
        ac = math.lcm(a, c)
        abc = math.lcm(ab, c)
        
        l, r = 0, 2000000001
        while l + 1 < r:
            mid = (l + r) // 2
            ok = mid // a + mid // b + mid // c - mid // ab - mid // ac - mid // bc + mid // abc >= n
            if ok:
                r = mid
            else:
                l = mid
        return r
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/171714620)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/01/LeetCode%201201.%E4%B8%91%E6%95%B0III/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
