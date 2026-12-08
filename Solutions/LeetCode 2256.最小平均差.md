---
title: 2256.最小平均差：前后缀分解
date: 2026-12-08 14:55:34
tags: [题解, LeetCode, 中等, 数组, 前缀和, 前后缀分解]
categories: [题解, LeetCode]
---

# 【LetMeFly】2256.最小平均差：前后缀分解

力扣题目链接：[https://leetcode.cn/problems/minimum-average-difference/](https://leetcode.cn/problems/minimum-average-difference/)

<p>给你一个下标从 <strong>0</strong>&nbsp;开始长度为 <code>n</code>&nbsp;的整数数组&nbsp;<code>nums</code>&nbsp;。</p>

<p>下标 <code>i</code>&nbsp;处的 <strong>平均差</strong>&nbsp;指的是 <code>nums</code>&nbsp;中 <strong>前</strong>&nbsp;<code>i + 1</code>&nbsp;个元素平均值和 <strong>后</strong>&nbsp;<code>n - i - 1</code>&nbsp;个元素平均值的 <strong>绝对差</strong>&nbsp;。两个平均值都需要 <strong>向下取整</strong>&nbsp;到最近的整数。</p>

<p>请你返回产生 <strong>最小平均差</strong>&nbsp;的下标。如果有多个下标最小平均差相等，请你返回 <strong>最小</strong>&nbsp;的一个下标。</p>

<p><strong>注意：</strong></p>

<ul>
	<li>两个数的<strong>&nbsp;绝对差</strong>&nbsp;是两者差的绝对值。</li>
	<li>&nbsp;<code>n</code>&nbsp;个元素的平均值是 <code>n</code>&nbsp;个元素之 <strong>和</strong>&nbsp;除以（整数除法）&nbsp;<code>n</code>&nbsp;。</li>
	<li><code>0</code>&nbsp;个元素的平均值视为&nbsp;<code>0</code>&nbsp;。</li>
</ul>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre><b>输入：</b>nums = [2,5,3,9,5,3]
<b>输出：</b>3
<strong>解释：</strong>
- 下标 0 处的平均差为：|2 / 1 - (5 + 3 + 9 + 5 + 3) / 5| = |2 / 1 - 25 / 5| = |2 - 5| = 3 。
- 下标 1 处的平均差为：|(2 + 5) / 2 - (3 + 9 + 5 + 3) / 4| = |7 / 2 - 20 / 4| = |3 - 5| = 2 。
- 下标 2 处的平均差为：|(2 + 5 + 3) / 3 - (9 + 5 + 3) / 3| = |10 / 3 - 17 / 3| = |3 - 5| = 2 。
- 下标 3 处的平均差为：|(2 + 5 + 3 + 9) / 4 - (5 + 3) / 2| = |19 / 4 - 8 / 2| = |4 - 4| = 0 。 
- 下标 4 处的平均差为：|(2 + 5 + 3 + 9 + 5) / 5 - 3 / 1| = |24 / 5 - 3 / 1| = |4 - 3| = 1 。
- 下标 5 处的平均差为：|(2 + 5 + 3 + 9 + 5 + 3) / 6 - 0| = |27 / 6 - 0| = |4 - 0| = 4 。
下标 3 处的平均差为最小平均差，所以返回 3 。
</pre>

<p><strong>示例 2：</strong></p>

<pre><b>输入：</b>nums = [0]
<b>输出：</b>0
<strong>解释：</strong>
唯一的下标是 0 ，所以我们返回 0 。
下标 0 处的平均差为：|0 / 1 - 0| = |0 - 0| = 0 。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= nums[i] &lt;= 10<sup>5</sup></code></li>
</ul>


    
## 解题方法：前后缀分解

首先遍历一遍原始数组，可计算出所有元素的总和$s$。

接着开始遍历数组并计算所有遍历过的元素的和$s_now$，则已遍历过元素的平均值为$s_now/(i+1)$，未遍历过元素的平均值为$(s-s_now)/(n-i-1)$。

**注意事项**

1. 题目说“0 个元素的平均值视为 0”，所以当$i=n-1$时，未遍历过元素的平均值为$0$。小心忘记特判会导致除以零的错误。
2. C++和Java若使用三目运算符，注意优先级问题，减号优先级大于三目运算符。
3. Rust 若使用 `into_iter()` 遍历 `Vec`，需在遍历前保存长度；因为 `into_iter()` 会移动 `nums` 的所有权，循环内再访问 `nums` 会因其已被移动而编译失败。

**时空复杂度**

+ 时间复杂度$O(len(nums))$
+ 空间复杂度$O(1)$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-08 09:26:46
 */
typedef long long ll;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll s = accumulate(nums.begin(), nums.end(), 0LL);
        int ans = 0;
        ll now = 0;
        ll mini = 1000000000000LL;
        for (int i = 0, n = nums.size(); i < n; i++) {
            now += nums[i];
            ll this_diff = abs(now / (i + 1) - (i == n - 1 ? 0 : (s - now) / (n - i - 1)));
            if (this_diff < mini) {
                mini = this_diff;
                ans = i;
            }
        }
        return ans;
    }
};
```

#### Python

```python
'''
LastEditTime: 2026-12-08 14:37:42
'''
from typing import List

class Solution:
    def minimumAverageDifference(self, nums: List[int]) -> int:
        s = sum(nums)
        mini, now_s = 10000000000000, 0
        ans = 0
        for i, t in enumerate(nums):
            now_s += t
            this_val = abs(now_s // (i + 1) - ((s - now_s) // (len(nums) - i - 1) if i < len(nums) - 1 else 0))
            if this_val < mini:
                mini, ans = this_val, i
        return ans
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-08 14:32:27
 */
class Solution {
    public int minimumAverageDifference(int[] nums) {
        long s = 0;
        for (int t : nums) {
            s += t;
        }

        long mini = 1000000000000L;
        long now_s = 0;
        int ans = 0;
        for (int i = 0, n = nums.length; i < n; i++) {
            now_s += nums[i];
            long this_val = Math.abs(now_s / (i + 1) - (i < n - 1 ? (s - now_s) / (n - i - 1) : 0));
            if (this_val < mini) {
                mini = this_val;
                ans = i;
            }
        }
        return ans;
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-08 14:26:53
 */
package main

func abs2256(a int64) int64 {
    if a < 0 {
        return -a
    }
    return a
}

func minimumAverageDifference(nums []int) (ans int) {
    var s int64
    for _, t := range nums {
        s += int64(t)
    }

    var now int64
    mini := int64(1000000000000)
    for i, t := range nums {
        now += int64(t)
        val2 := int64(0)
        if i < len(nums)-1 {
            val2 = (s - now) / int64(len(nums)-i-1)
        }
        val := abs2256(now/int64(i+1) - val2)
        if val < mini {
            mini = val
            ans = i
        }
    }
    return
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-08 14:53:58
 */
impl Solution {
    pub fn minimum_average_difference(nums: Vec<i32>) -> i32 {
        let s: i64 = nums.iter().map(|&x| x as i64).sum();
        let mut s_now: i64 = 0;
        let mut mini_val: i64 = 1000000000000;
        let mut ans = 0;
        for (i, &t) in nums.iter().enumerate() {
            s_now += t as i64;
            let this_val = ((s_now / (i as i64 + 1))
                - if i < nums.len() - 1 {
                    (s - s_now) / (nums.len() - i - 1) as i64
                } else {
                    0
                })
            .abs();
            if this_val < mini_val {
                mini_val = this_val;
                ans = i;
            }
        }
        ans as i32
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172054060)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/08/LeetCode%202256.%E6%9C%80%E5%B0%8F%E5%B9%B3%E5%9D%87%E5%B7%AE/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
