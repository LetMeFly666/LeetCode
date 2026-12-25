---
title: 672.灯泡开关 Ⅱ：懒得想了，模拟吧
date: 2026-12-25 12:48:54
tags: [题解, LeetCode, 中等, 位运算, 模拟, 二进制压缩, 数学]
categories: [题解, LeetCode]
---

# 【LetMeFly】672.灯泡开关 Ⅱ：懒得想了，模拟吧

力扣题目链接：[https://leetcode.cn/problems/bulb-switcher-ii/](https://leetcode.cn/problems/bulb-switcher-ii/)

<p>房间中有 <code>n</code>&nbsp;只已经打开的灯泡，编号从 <code>1</code> 到 <code>n</code> 。墙上挂着 <strong>4 个开关</strong> 。</p>

<p>这 4 个开关各自都具有不同的功能，其中：</p>

<ul>
	<li><strong>开关 1 ：</strong>反转当前所有灯的状态（即开变为关，关变为开）</li>
	<li><strong>开关 2 ：</strong>反转编号为偶数的灯的状态（即 <code>0, 2, 4, ...</code>）</li>
	<li><strong>开关 3 ：</strong>反转编号为奇数的灯的状态（即 <code>1, 3, ...</code>）</li>
	<li><strong>开关 4 ：</strong>反转编号为 <code>j = 3k + 1</code> 的灯的状态，其中 <code>k = 0, 1, 2, ...</code>（即 <code>1, 4, 7, 10, ...</code>）</li>
</ul>

<p>你必须 <strong>恰好</strong> 按压开关 <code>presses</code> 次。每次按压，你都需要从 4 个开关中选出一个来执行按压操作。</p>

<p>给你两个整数 <code>n</code> 和 <code>presses</code> ，执行完所有按压之后，返回 <strong>不同可能状态</strong> 的数量。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre>
<strong>输入：</strong>n = 1, presses = 1
<strong>输出：</strong>2
<strong>解释：</strong>状态可以是：
- 按压开关 1 ，[关]
- 按压开关 2 ，[开]
</pre>

<p><strong>示例 2：</strong></p>

<pre>
<strong>输入：</strong>n = 2, presses = 1
<strong>输出：</strong>3
<strong>解释：</strong>状态可以是：
- 按压开关 1 ，[关, 关]
- 按压开关 2 ，[开, 关]
- 按压开关 3 ，[关, 开]
</pre>

<p><strong>示例 3：</strong></p>

<pre>
<strong>输入：</strong>n = 3, presses = 1
<strong>输出：</strong>4
<strong>解释：</strong>状态可以是：
- 按压开关 1 ，[关, 关, 关]
- 按压开关 2 ，[开, 关, 开]
- 按压开关 3 ，[关, 开, 关]
- 按压开关 4 ，[关, 开, 开]
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= n &lt;= 1000</code></li>
	<li><code>0 &lt;= presses &lt;= 1000</code></li>
</ul>


    
## 解题方法：xx

11111

+ 时间复杂度$O(N^2)$
+ 空间复杂度$O(N\log N)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-25 12:35:26
 */
/*
1：所有
2：偶数
3：奇数
4：3k+1

1: k
2: 2k
3: 2k+1
4: 3k+1

最小公倍数6k
7=1 8=2 9=3
只需要看前6个

min(n, 6)个灯泡按presses次有多少种状态？
一个按钮按两次相当于按一次
*/
class Solution {
public:
    int flipLights(int n, int presses) {
        unordered_set<int> res;
        int press_or_not[4];
        for (int state = 0, state_to = 1 << 4; state < state_to; state++) {
            for (int i = 0; i < 4; i++) {
                press_or_not[i] = (state >> i) & 1;
            }
            int cnt_press = accumulate(press_or_not, press_or_not + 4, 0);
            if (cnt_press > presses || cnt_press % 2 != presses % 2) {
                continue;
            }
            int lights = 0;
            if (press_or_not[0]) {  // 开关1，全开开先（后面就不直接赋值而是直接反转了）
                lights = (1 << 6) - 1;
            }
            if (press_or_not[1]) {  // 开关2，偶数反转，2 4 6，1 3 5
                lights ^= 1 << 1;
                lights ^= 1 << 3;
                lights ^= 1 << 5;
            }
            if (press_or_not[2]) {  // 开关3，奇数反转，1 3 5, 0 2 4
                lights ^= 1 << 0;
                lights ^= 1 << 2;
                lights ^= 1 << 4;
            }
            if (press_or_not[3]) {  // 开关4，3k+1反转，1 4，0 3
                lights ^= 1 << 0;
                lights ^= 1 << 3;
            }
            
            if (n < 6) {
                lights &= (1 << n) - 1;
            }

            // // debug begin
            // if (!res.count(lights)) {
            //     cout << "press: ";
            //     for (int j = 0; j < 4; j++) {
            //         cout << press_or_not[j];
            //     }
            //     cout << ", lights: ";
            //     for (int j = 0; j < min(n, 6); j++) {
            //         cout << ((lights >> j) & 1);
            //     }
            //     cout << endl;
            // }
            // // debug end
            res.insert(lights);
        }
        return res.size();
    }
};
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/--------------------------)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/25/LeetCode%200672.%E7%81%AF%E6%B3%A1%E5%BC%80%E5%85%B3%E2%85%A1/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
