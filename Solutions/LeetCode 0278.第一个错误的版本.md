---
title: 278.第一个错误的版本：二分查找
date: 2027-01-01 19:37:16
tags: [题解, LeetCode, 简单, 二分查找, 交互]
categories: [题解, LeetCode]
---

# 【LetMeFly】278.第一个错误的版本：二分查找

力扣题目链接：[https://leetcode.cn/problems/first-bad-version/](https://leetcode.cn/problems/first-bad-version/)

<p>你是产品经理，目前正在带领一个团队开发新的产品。不幸的是，你的产品的最新版本没有通过质量检测。由于每个版本都是基于之前的版本开发的，所以错误的版本之后的所有版本都是错的。</p>

<p>假设你有 <code>n</code> 个版本 <code>[1, 2, ..., n]</code>，你想找出导致之后所有版本出错的第一个错误的版本。</p>

<p>你可以通过调用&nbsp;<code>bool isBadVersion(version)</code>&nbsp;接口来判断版本号 <code>version</code> 是否在单元测试中出错。实现一个函数来查找第一个错误的版本。你应该尽量减少对调用 API 的次数。</p>
&nbsp;

<p><strong class="example">示例 1：</strong></p>

<pre>
<strong>输入：</strong>n = 5, bad = 4
<strong>输出：</strong>4
<strong>解释：</strong>
<code>调用 isBadVersion(3) -&gt; false 
调用 isBadVersion(5)&nbsp;-&gt; true 
调用 isBadVersion(4)&nbsp;-&gt; true</code>
<code>所以，4 是第一个错误的版本。</code>
</pre>

<p><strong class="example">示例 2：</strong></p>

<pre>
<strong>输入：</strong>n = 1, bad = 1
<strong>输出：</strong>1
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= bad &lt;= n &lt;= 2<sup>31</sup> - 1</code></li>
</ul>


    
## 解题方法：二分查找

由于$r$已经是32位有符号整数最大值，所以这里采用左右闭区间写法：

初始值$l$为待查找区间最小值$1$，$r$为待查找区间最大值$n$，每次取中点$m$，如果$m$是错误版本，则待查找区间变成$[l, m-1]$，否则待查找区间变成$[m+1, r]$。

当待查找区间为空($l\gt r$)时，返回$l$即为所求。

## 时空复杂度

+ 时间复杂度$O(\log n)$
+ 空间复杂度$O(1)$

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2027-01-01 10:11:26
 */
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
#ifdef _DEBUG
bool isBadVersion(int version);
#endif

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, r = n;  // [l, r]
        while (l <= r) {
            int m = l + ((r - l) >> 1);  // (l+r)/2 = ((l+l)+(r-l))/2 = l + (r-l)/2
            if (isBadVersion(m)) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return l;
    }
};
```

### Python

```python
'''
LastEditTime: 2027-01-01 19:21:50
'''
# The isBadVersion API is already defined for you.
# def isBadVersion(version: int) -> bool:

try:
    isBadVersion
except NameError:
    _FIRST_BAD_VERSION = 4

    def isBadVersion(version: int) -> bool:
        return version >= _FIRST_BAD_VERSION

class Solution:
    def firstBadVersion(self, n: int) -> int:
        l, r = 1, n
        while l <= r:
            m = l + (r - l) // 2
            if isBadVersion(m):
                r = m - 1
            else:
                l = m + 1
        return l
```

### Java

```java
/*
 * @LastEditTime: 2027-01-01 19:18:20
 */
/* The isBadVersion API is defined in the parent class VersionControl.
      boolean isBadVersion(int version); */

public class Solution extends VersionControl {
    public int firstBadVersion(int n) {
        int l = 1, r = n;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (isBadVersion(m)) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return l;
    }
}
```

本地debug用：

```java
/*
 * @LastEditTime: 2027-01-01 19:16:04
 */
class VersionControl {
    boolean isBadVersion(int version) {
        return version >= 4;
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2027-01-01 10:26:38
 */
package main

/** 
 * Forward declaration of isBadVersion API.
 * @param   version   your guess about first bad version
 * @return 	 	      true if current version is bad 
 *			          false if current version is good
 * func isBadVersion(version int) bool;
 */

func firstBadVersion(n int) int {
    l, r := 1, n
    for l <= r {
        m := l + (r - l) / 2
        if isBadVersion(m) {
            r = m - 1
        } else {
            l = m + 1
        }
    }
    return l
}
```

本地debug用：

```go
/*
 * @LastEditTime: 2027-01-01 10:24:05
 */
package main

func isBadVersion(version int) bool {
    return version >= 4
}
```

### Rust

```rust
/*
 * @LastEditTime: 2027-01-01 19:35:53
 */
// The API isBadVersion is defined for you.
// isBadVersion(version:i32)-> bool;
// to call it use self.isBadVersion(version)

#[cfg(feature = "debug")]
impl Solution {
    #[allow(non_snake_case)]
    fn isBadVersion(&self, version: i32) -> bool {
        version >= 4
    }
}

impl Solution {
    pub fn first_bad_version(&self, n: i32) -> i32 {
		let (mut l, mut r) = (1, n);
        while l <= r {
            let m = l + (r - l) / 2;
            if self.isBadVersion(m) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        l
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/173377267)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2027/01/01/LeetCode%200278.%E7%AC%AC%E4%B8%80%E4%B8%AA%E9%94%99%E8%AF%AF%E7%9A%84%E7%89%88%E6%9C%AC/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
