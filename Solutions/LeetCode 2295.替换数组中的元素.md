---
title: 2295.替换数组中的元素：哈希表模拟
date: 2026-12-10 13:06:36
tags: [题解, LeetCode, 中等, 数组, 哈希表, map, 模拟]
categories: [题解, LeetCode]
---

# 【LetMeFly】2295.替换数组中的元素：哈希表模拟

力扣题目链接：[https://leetcode.cn/problems/replace-elements-in-an-array/](https://leetcode.cn/problems/replace-elements-in-an-array/)

<p>给你一个下标从 <strong>0</strong>&nbsp;开始的数组&nbsp;<code>nums</code>&nbsp;，它包含 <code>n</code>&nbsp;个 <strong>互不相同</strong>&nbsp;的正整数。请你对这个数组执行 <code>m</code>&nbsp;个操作，在第 <code>i</code>&nbsp;个操作中，你需要将数字&nbsp;<code>operations[i][0]</code> 替换成&nbsp;<code>operations[i][1]</code>&nbsp;。</p>

<p>题目保证在第 <code>i</code>&nbsp;个操作中：</p>

<ul>
	<li><code>operations[i][0]</code>&nbsp;在&nbsp;<code>nums</code>&nbsp;中存在。</li>
	<li><code>operations[i][1]</code>&nbsp;在&nbsp;<code>nums</code>&nbsp;中不存在。</li>
</ul>

<p>请你返回执行完所有操作后的数组。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre><b>输入：</b>nums = [1,2,4,6], operations = [[1,3],[4,7],[6,1]]
<b>输出：</b>[3,2,7,1]
<b>解释：</b>我们对 nums 执行以下操作：
- 将数字 1 替换为 3 。nums 变为 [<em><strong>3</strong></em>,2,4,6] 。
- 将数字 4 替换为 7 。nums 变为 [3,2,<em><strong>7</strong></em>,6] 。
- 将数字 6 替换为 1 。nums 变为 [3,2,7,<em><strong>1</strong></em>] 。
返回最终数组 [3,2,7,1] 。
</pre>

<p><strong>示例 2：</strong></p>

<pre><b>输入：</b>nums = [1,2], operations = [[1,3],[2,1],[3,2]]
<b>输出：</b>[2,1]
<b>解释：</b>我们对 nums 执行以下操作：
- 将数字 1 替换为 3 。nums 变为 [<em><strong>3</strong></em>,2] 。
- 将数字 2 替换为 1 。nums 变为 [3,<em><strong>1</strong></em>] 。
- 将数字 3 替换为 2 。nums 变为 [<em><strong>2</strong></em>,1] 。
返回最终数组 [2,1] 。
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>n == nums.length</code></li>
	<li><code>m == operations.length</code></li>
	<li><code>1 &lt;= n, m &lt;= 10<sup>5</sup></code></li>
	<li><code>nums</code>&nbsp;中所有数字 <strong>互不相同</strong>&nbsp;。</li>
	<li><code>operations[i].length == 2</code></li>
	<li><code>1 &lt;= nums[i], operations[i][0], operations[i][1] &lt;= 10<sup>6</sup></code></li>
	<li>在执行第&nbsp;<code>i</code> 个操作时，<code>operations[i][0]</code>&nbsp;在&nbsp;<code>nums</code>&nbsp;中存在。</li>
	<li>在执行第&nbsp;<code>i</code>&nbsp;个操作时，<code>operations[i][1]</code>&nbsp;在&nbsp;<code>nums</code>&nbsp;中不存在。</li>
</ul>


    
## 解题方法：哈希表模拟

这道题保证每次替换时被替换和替换成的值存在且唯一。由于替换是针对值的，对于一个替换我们需要快速找到这个值对应的元素在哪里，所以我们可以使用一个哈希表将`(值, 下标)`的关系映射起来。

之后每次修改一个值，就直接将新值映射成对应的下标就好了。

+ 时间复杂度$O(len(nums) + len(operations))$
+ 空间复杂度$O(len(nums))$

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-12-10 07:51:23
 */
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> ma;
        for (int i = 0, n = nums.size(); i < n; i++) {
            ma[nums[i]] = i;
        }
        for (vector<int>& op : operations) {
            ma[op[1]] = ma.extract(op[0]).mapped();
        }
        for (auto[val, idx] : ma) {
            nums[idx] = val;
        }
        return nums;
    }
};
```

#### Python

```python
'''
LastEditTime: 2026-12-10 12:53:39
'''
class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        ma = {v: i for i, v in enumerate(nums)}
        for o, n in operations:
            ma[n] = ma.pop(o)
        for v, i in ma.items():
            nums[i] = v
        return nums
```

#### Java

```java
/*
 * @LastEditTime: 2026-12-10 12:51:10
 */
import java.util.Map;
import java.util.HashMap;

class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        Map<Integer, Integer> ma = new HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            ma.put(nums[i], i);
        }
        for (int[] op : operations) {
            ma.put(op[1], ma.remove(op[0]));
        }
        ma.forEach((val, idx) -> nums[idx] = val);
        return nums;
    }
}
```

#### Go

```go
/*
 * @LastEditTime: 2026-12-10 07:56:27
 */
package main

func arrayChange(nums []int, operations [][]int) []int {
    ma := map[int]int{}
    for i, v := range nums {
        ma[v] = i
    }
    for _, op := range operations {
        ma[op[1]] = ma[op[0]]
        delete(ma, op[0])
    }
    for val, idx := range ma {
        nums[idx] = val
    }
    return nums
}
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-12-10 13:05:02
 */
use std::collections::HashMap;

impl Solution {
    pub fn array_change(mut nums: Vec<i32>, operations: Vec<Vec<i32>>) -> Vec<i32> {
        let mut ma = HashMap::new();
        for (i, &v) in nums.iter().enumerate() {
            ma.insert(v, i);
        }
        for op in operations.into_iter() {
            let idx = ma.remove(&op[0]).unwrap();
            ma.insert(op[1], idx);
        }
        for (v, i) in ma.into_iter() {
            nums[i] = v;
        }
        nums
    }
}
```

## Tips

C++: map.extract(key).mapped()

C++ map有extract方法，可以将指定的key从map中移除，并返回一个节点句柄（享有对应键值对的所有权）。

句柄.key()是键，句柄.mapped()是值。

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/172178009)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/10/LeetCode%202295.%E6%9B%BF%E6%8D%A2%E6%95%B0%E7%BB%84%E4%B8%AD%E7%9A%84%E5%85%83%E7%B4%A0/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
