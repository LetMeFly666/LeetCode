---
title: 3894.交通信号灯的颜色：if-else
date: 2026-12-27 09:00:04
tags: [题解, LeetCode, 简单, 字符串]
categories: [题解, LeetCode]
---

# 【LetMeFly】3894.交通信号灯的颜色：if-else

力扣题目链接：[https://leetcode.cn/problems/traffic-signal-color/](https://leetcode.cn/problems/traffic-signal-color/)

<p>给你一个整数 <code>timer</code>，表示交通信号灯上的剩余时间（以秒为单位）。</p>

<p>信号灯遵循以下规则：</p>

<ul>
	<li>如果 <code>timer == 0</code>，信号灯为 <code>"Green"</code></li>
	<li>如果 <code>timer == 30</code>，信号灯为 <code>"Orange"</code></li>
	<li>如果 <code>30 &lt; timer &lt;= 90</code>，信号灯为 <code>"Red"</code></li>
</ul>

<p>返回信号灯的当前状态。如果均不满足上述条件，返回 <code>"Invalid"</code>。</p>

<p>&nbsp;</p>

<p><strong class="example">示例 1：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">timer = 60</span></p>

<p><strong>输出：</strong> <span class="example-io">"Red"</span></p>

<p><strong>解释：</strong></p>

<p>因为 <code>timer = 60</code>，且 <code>30 &lt; timer &lt;= 90</code>，所以答案是 <code>"Red"</code>。</p>
</div>

<p><strong class="example">示例 2：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> <span class="example-io">timer = 5</span></p>

<p><strong>输出：</strong> <span class="example-io">"Invalid"</span></p>

<p><strong>解释：</strong></p>

<p>因为 <code>timer = 5</code>，不满足任何给定的条件，所以答案是 <code>"Invalid"</code>。</p>
</div>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>0 &lt;= timer &lt;= 1000</code></li>
</ul>


    
## 解题方法：按题意返回

直接几个if-else判断即可。

## 时空复杂度

+ 时间复杂度$O(1)$
+ 空间复杂度$O(1)$

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-27 08:36:38
 */
class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (30 < timer && timer <= 90) {
            return "Red";
        } else {
            return "Invalid";
        }
    }
};
```

### Python

```python
'''
LastEditTime: 2026-12-27 08:40:48
'''
class Solution:
    def trafficSignal(self, timer: int) -> str:
        if timer == 0:
            return "Green"
        elif timer == 30:
            return "Orange"
        elif 30 < timer <= 90:
            return "Red"
        return "Invalid"
```

### Java

```java
/*
 * @LastEditTime: 2026-12-27 08:39:28
 */
class Solution {
    public String trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (30 < timer && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2026-12-27 08:38:40
 */
package main

func trafficSignal(timer int) string {
    if timer == 0 {
        return "Green"
    } else if timer == 30 {
        return "Orange"
    } else if 30 < timer && timer <= 90 {
        return "Red"
    } else {
        return "Invalid"
    }
}
```

### Rust

```rust
/*
 * @LastEditTime: 2026-12-27 08:43:17
 */
impl Solution {
    pub fn traffic_signal(timer: i32) -> String {
        if timer == 0 {
            "Green".to_string()
        } else if timer == 30 {
            "Orange".to_string()
        } else if 30 < timer && timer <= 90 {
            "Red".to_string()
        } else {
            "Invalid".to_string()
        }
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/173189591)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/27/LeetCode%203894.%E4%BA%A4%E9%80%9A%E4%BF%A1%E5%8F%B7%E7%81%AF%E7%9A%84%E9%A2%9C%E8%89%B2/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
