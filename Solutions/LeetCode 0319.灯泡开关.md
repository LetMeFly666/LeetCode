---
title: 319.灯泡开关：算几个找找规律就知道了（数学）
date: 2026-12-24 07:58:13
tags: [题解, LeetCode, 中等, 脑筋急转弯, 数学]
categories: [题解, LeetCode]
index_img: https://files.letmefly.xyz/d/n/leetcode/319-bulb.jpg
---

# 【LetMeFly】319.灯泡开关：算几个找找规律就知道了（数学）

力扣题目链接：[https://leetcode.cn/problems/bulb-switcher/](https://leetcode.cn/problems/bulb-switcher/)

<p>初始时有&nbsp;<code>n</code><em> </em>个灯泡处于关闭状态。第一轮，你将会打开所有灯泡。接下来的第二轮，你将会每两个灯泡关闭第二个。</p>

<p>第三轮，你每三个灯泡就切换第三个灯泡的开关（即，打开变关闭，关闭变打开）。第 <code>i</code> 轮，你每 <code>i</code> 个灯泡就切换第 <code>i</code> 个灯泡的开关。直到第 <code>n</code> 轮，你只需要切换最后一个灯泡的开关。</p>

<p>找出并返回 <code>n</code><em>&nbsp;</em>轮后有多少个亮着的灯泡。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<p><img alt="" src="https://files.letmefly.xyz/d/n/leetcode/319-bulb.jpg" style="width: 421px; height: 321px;" /></p>

<pre>
<strong>输入：</strong>n =<strong> </strong>3
<strong>输出：</strong>1 
<strong>解释：</strong>
初始时, 灯泡状态 <strong>[关闭, 关闭, 关闭]</strong>.
第一轮后, 灯泡状态 <strong>[开启, 开启, 开启]</strong>.
第二轮后, 灯泡状态 <strong>[开启, 关闭, 开启]</strong>.
第三轮后, 灯泡状态 <strong>[开启, 关闭, 关闭]</strong>. 

你应该返回 1，因为只有一个灯泡还亮着。
</pre>

<p><strong>示例 2：</strong></p>

<pre>
<strong>输入：</strong>n = 0
<strong>输出：</strong>0
</pre>

<p><strong>示例 3：</strong></p>

<pre>
<strong>输入：</strong>n = 1
<strong>输出：</strong>1
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>0 &lt;= n &lt;= 10<sup>9</sup></code></li>
</ul>


    
## 解题方法：数学

由于第`i`轮操作只会影响`i`的倍数位置的灯泡（后面操作不会影响前面），所以我们先手动计算出$n$比较多时几个小号灯泡的开关状态：

```
1: 1open
2: 1open 2close
3: 1open 3close
4: 1open 2close 4open
5: 1open 5close
6: 1open 2close 3open 6close
7: 1open 7close
8: 1open 2close 4open 8close
9: 1open 3close 9open
...
n: n不同因数个数奇数则open偶数则close
```

不难发现，每个灯泡都会被其因数影响一次，灯泡的最终开关状态是其不同因数的个数，有奇数个则灯泡最终为开，有偶数个则最终状态为关。

什么时候一个数会有奇数个因数呢？只有当这个数是完全平方数的时候，例如`1`、`4`、`9`、`16`等。所以我们只需要知道$[1, n]$范围内有多少个完全平方数，也就是说$\lfloor\sqrt{n}\rfloor$即为所求。

+ 时间复杂度$O(1)$，开根号有专门的CPU指令。
+ 空间复杂度$O(1)$

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-24 07:52:15
 */
/*
1: 1open
2: 1open 2close
3: 1open 3close
4: 1open 2close 4open
5: 1open 5close
6: 1open 2close 3open 6close
7: 1open 7close
8: 1open 2close 4open 8close
9: 1open 3close 9open
...
n: n不同因数个数奇数则open偶数则close

如果n不是平方数，则有偶数个因数，close
如果n是平方数，则有奇数个因数，open
所以返回1-n范围内平方数的个数
*/
class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
```

### Python

```python
'''
LastEditTime: 2026-12-24 07:56:43
'''
import math

class Solution:
    def bulbSwitch(self, n: int) -> int:
        return math.isqrt(n)
```

### Java

```java
/*
 * @LastEditTime: 2026-12-24 07:55:36
 */
class Solution {
    public int bulbSwitch(int n) {
        return (int)Math.sqrt(n);
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2026-12-24 07:55:00
 */
package main

import "math"

func bulbSwitch(n int) int {
    return int(math.Sqrt(float64(n)))
}
```

### Rust

```rust
/*
 * @LastEditTime: 2026-12-24 07:57:25
 */
impl Solution {
    pub fn bulb_switch(n: i32) -> i32 {
        (n as f64).sqrt() as i32
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172997287)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/24/LeetCode%200319.%E7%81%AF%E6%B3%A1%E5%BC%80%E5%85%B3/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
