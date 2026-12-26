---
title: 3842.切换打开灯泡：模拟（不排序）
date: 2026-12-26 12:21:53
tags: [题解, LeetCode, 简单, 数组, 哈希表, 排序, 模拟]
categories: [题解, LeetCode]
---

# 【LetMeFly】3842.切换打开灯泡：模拟（不排序）

力扣题目链接：[https://leetcode.cn/problems/toggle-light-bulbs/](https://leetcode.cn/problems/toggle-light-bulbs/)

<p>给你一个整数数组 <code>bulbs</code>，其中每个元素的取值范围为 1 到 100。</p>

<p>有 100 个电灯泡，按从 1 到 100 编号，初始时所有灯泡均为关闭状态。</p>

<p>对于数组 <code>bulbs</code> 中的每一个元素 <code>bulbs[i]</code>，执行以下操作：</p>

<ul>
	<li>如果第 <code>bulbs[i]</code>&nbsp;个灯泡当前是关闭状态，将其打开。</li>
	<li>如果第 <code>bulbs[i]</code>&nbsp;个灯泡当前是打开状态，将其关闭。</li>
</ul>

<p>返回一个整数列表，表示最终处于打开状态的灯泡编号，<strong>按升序排列</strong>。如果没有灯泡是打开的，返回一个空列表。</p>

<p>&nbsp;</p>

<p><strong class="example">示例 1：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> bulbs<span class="example-io"> = [10,30,20,10]</span></p>

<p><strong>输出：</strong> <span class="example-io">[20,30]</span></p>

<p><strong>解释：</strong></p>

<ul>
	<li>第 <code>bulbs[0] = 10</code>&nbsp;个灯泡当前是关闭状态，将其打开。</li>
	<li>第 <code>bulbs[1] = 30</code>&nbsp;个灯泡当前是关闭状态，将其打开。</li>
	<li>第 <code>bulbs[2] = 20</code>&nbsp;个灯泡当前是关闭状态，将其打开。</li>
	<li>第 <code>bulbs[3] = 10</code> 个灯泡当前是打开状态，将其关闭。</li>
	<li>最终，第 20 个和第 30 个灯泡处于打开状态。</li>
</ul>
</div>

<p><strong class="example">示例 2：</strong></p>

<div class="example-block">
<p><strong>输入：</strong> bulbs<span class="example-io"> = [100,100]</span></p>

<p><strong>输出：</strong> <span class="example-io">[]</span></p>

<p><strong>解释：</strong></p>

<ul>
	<li>第 <code>bulbs[0] = 100</code>&nbsp;个灯泡当前是关闭状态，将其打开。</li>
	<li>第 <code>bulbs[1] = 100</code>&nbsp;个灯泡当前是打开状态，将其关闭。</li>
	<li>最终，没有灯泡处于打开状态。</li>
</ul>
</div>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= bulbs.length &lt;= 100</code></li>
	<li><code>1 &lt;= bulbs[i] &lt;= 100</code></li>
</ul>


    
## 解题方法：模拟

创建一个大小为$101$的布尔数组表示每个灯泡的开关状态，遍历`bulbs`数组并将每个遍历到的灯泡的开关状态取反，最后遍历开关数组并将所有为开启状态的灯泡编号加入结果数组，返回结果数组。

## 时空复杂度

+ 时间复杂度$O(\max(bulbs_i) + len(bulbs))$
+ 空间复杂度$O(\max(bulbs_i))$，力扣返回值不计入算法空间复杂度

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-26 07:51:39
 */
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> v(101);
        for (int b : bulbs) {
            v[b] = !v[b];
        }
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (v[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
```

### Python

```python
'''
LastEditTime: 2026-12-26 12:18:07
'''
class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        v = [False] * 101
        for b in bulbs:
            v[b] = not v[b]
        return [i for i, b in enumerate(v) if b]
```

### Java

```java
/*
 * @LastEditTime: 2026-12-26 09:24:03
 */
import java.util.List;
import java.util.ArrayList;

class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        boolean[] v = new boolean[101];
        for (Integer b : bulbs) {
            v[b] = !v[b];
        }
        List<Integer> ans = new ArrayList<>();
        for (int i = 1; i <= 100; i++) {
            if (v[i]) {
                ans.add(i);
            }
        }
        return ans;
    }
}
```

### Go

```go
/*
 * @LastEditTime: 2026-12-26 09:22:07
 */
package main

func toggleLightBulbs(bulbs []int) (ans []int) {
    v := make([]bool, 101)
    for _, b := range bulbs {
        v[b] = !v[b]
    }
    for i, b := range v {
        if b {
            ans = append(ans, i)
        }
    }
    return
}
```

### Rust

```rust
/*
 * @LastEditTime: 2026-12-26 12:20:53
 */
impl Solution {
    pub fn toggle_light_bulbs(bulbs: Vec<i32>) -> Vec<i32> {
        let mut v = vec![false; 101];
        for b in bulbs.into_iter() {
            let b = b as usize;
            v[b] = !v[b];
        }
        let mut ans = vec![];
        for (i, b) in v.into_iter().enumerate() {
            if b {
                ans.push(i as i32);
            }
        }
        ans
    }
}
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/173101269)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/26/LeetCode%203842.%E5%88%87%E6%8D%A2%E6%89%93%E5%BC%80%E7%81%AF%E6%B3%A1/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
