---
title: 2097.合法重新排列数对：欧拉路径（力扣C++有点卡常）—— Hierholzer（一笔画）
date: 2026-12-12 22:24:00
tags: [题解, LeetCode, 困难, 深度优先搜索, DFS, 图, 图论, 数组, 欧拉回路, Hierholzer]
categories: [题解, LeetCode]
---

# 【LetMeFly】2097.合法重新排列数对：欧拉路径（力扣C++有点卡常）—— Hierholzer（一笔画）

力扣题目链接：[https://leetcode.cn/problems/valid-arrangement-of-pairs/](https://leetcode.cn/problems/valid-arrangement-of-pairs/)

<p>给你一个下标从 <strong>0</strong>&nbsp;开始的二维整数数组&nbsp;<code>pairs</code>&nbsp;，其中&nbsp;<code>pairs[i] = [start<sub>i</sub>, end<sub>i</sub>]</code>&nbsp;。如果 <code>pairs</code>&nbsp;的一个重新排列，满足对每一个下标 <code>i</code> （&nbsp;<code>1 &lt;= i &lt; pairs.length</code>&nbsp;）都有&nbsp;<code>end<sub>i-1</sub> == start<sub>i</sub></code><sub> </sub>，那么我们就认为这个重新排列是&nbsp;<code>pairs</code> 的一个 <strong>合法重新排列</strong> 。</p>

<p>请你返回 <strong>任意一个</strong>&nbsp;<code>pairs</code> 的合法重新排列。</p>

<p><b>注意：</b>数据保证至少存在一个 <code>pairs</code>&nbsp;的合法重新排列。</p>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre>
<b>输入：</b>pairs = [[5,1],[4,5],[11,9],[9,4]]
<b>输出：</b>[[11,9],[9,4],[4,5],[5,1]]
<strong>解释：
</strong>输出的是一个合法重新排列，因为每一个 end<sub>i-1</sub> 都等于 start<sub>i</sub>&nbsp;。
end<sub>0</sub> = 9 == 9 = start<sub>1</sub> 
end<sub>1</sub> = 4 == 4 = start<sub>2</sub>
end<sub>2</sub> = 5 == 5 = start<sub>3</sub>
</pre>

<p><strong>示例 2：</strong></p>

<pre>
<b>输入：</b>pairs = [[1,3],[3,2],[2,1]]
<b>输出：</b>[[1,3],[3,2],[2,1]]
<strong>解释：</strong>
输出的是一个合法重新排列，因为每一个 end<sub>i-1</sub> 都等于 start<sub>i</sub>&nbsp;。
end<sub>0</sub> = 3 == 3 = start<sub>1</sub>
end<sub>1</sub> = 2 == 2 = start<sub>2</sub>
重新排列后的数组 [[2,1],[1,3],[3,2]] 和 [[3,2],[2,1],[1,3]] 都是合法的。
</pre>

<p><strong>示例 3：</strong></p>

<pre>
<b>输入：</b>pairs = [[1,2],[1,3],[2,1]]
<b>输出：</b>[[1,2],[2,1],[1,3]]
<strong>解释：</strong>
输出的是一个合法重新排列，因为每一个 end<sub>i-1</sub> 都等于 start<sub>i</sub>&nbsp;。
end<sub>0</sub> = 2 == 2 = start<sub>1</sub>
end<sub>1</sub> = 1 == 1 = start<sub>2</sub>
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= pairs.length &lt;= 10<sup>5</sup></code></li>
	<li><code>pairs[i].length == 2</code></li>
	<li><code>0 &lt;= start<sub>i</sub>, end<sub>i</sub> &lt;= 10<sup>9</sup></code></li>
	<li><code>start<sub>i</sub> != end<sub>i</sub></code></li>
	<li><code>pairs</code>&nbsp;中不存在一模一样的数对。</li>
	<li>至少 <strong>存在</strong> 一个合法的&nbsp;<code>pairs</code>&nbsp;重新排列。</li>
</ul>


## 解题方法：有向图的欧拉路径

把一个pair的$[start, end]$看作图上一条从$start$到$end$的有向边，那么一个合法排列就是一个欧拉路径（一笔画）。

题目保证一定有合法排列（也就是一定有合法的欧拉回路），只需要找到欧拉回路的起点然后一直画下去就好了。起点怎么找？如果是**欧拉图** ，则任意一个点都可作为起点；如果是**欧拉路径** ，则需要找到入度比出度大一的节点。

预处理给定的所有边得到邻接表（对于节点`x`通过哈希表快速知道`x`的所有出边），就可以从`起点`开始深度优先搜索了：当`x`有出边时，取出一条出边`(x, y)`并递归搜索`y`，搜索结束后将`(x, y)`加入答案数组。

最终将答案数组翻转即为所求。

这就是Hierholzer算法，`dfs`相当于一直走直到走不动（或走完）为止，则对于只有一种走法的欧拉路径来说一定是先走到底无法继续`dfs`，最后一条边先加入答案数组，翻转后变成最后一条边。

如果使用简单的`while`不递归，则对于有多个出边的节点无法知晓需要走哪条边。

## 时空复杂度

+ 时间复杂度$O(len(pairs))$
+ 空间复杂度$O(len(pairs))$

## ToSay

这道题C++有些卡常，主要是**力扣判题机**在函数中大量push_back()一个vector很慢！所以如下代码必须改为先分配好答案数组再通过下标赋值！

**本地多次测试**两种方法耗时差别不大！都大约等同于预先分配好答案数组下的力扣判题结果。

详见 [AC代码/C++ —— 耗时测试](#c--耗时测试)。

## AC代码

### C++

```cpp
/*
 * @LastEditTime: 2026-12-12 17:52:53
 */
/*
1-2 2-3 3-4 4-1 1-3

1-2
1-3
*/
class Solution {
private:
    int idx;  // ans_idx
    vector<vector<int>> ans;
    unordered_map<int, vector<int>> graph;

    void dfs(int x) {
        vector<int>& v = graph[x];
        while (!v.empty()) {
            int next = v.back();
            v.pop_back();
            dfs(next);
            // ans.push_back({x, next});
            ans[idx][0] = x;
            ans[idx++][1] = next;
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree_diff;  // indegree - outdegree
        for (vector<int>& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            degree_diff[pair[0]]--;
            degree_diff[pair[1]]++;
        }
        
        int start;
        for (auto&& [node, diff] : degree_diff) {
            start = node;
            if (diff == -1) {
                break;
            }
        }

        ans = vector<vector<int>>(pairs.size(), vector<int>(2));
        idx = 0;
        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};
```

### C++ —— 耗时测试

```cpp
/*
 * @LastEditTime: 2026-12-12 22:21:33
 */
#include "_[1,2]toVector.h"

// input is here: https://github.com/user-attachments/files/36257511/2097-input.txt

class Solution_Original {
private:
    vector<vector<int>> ans;
    unordered_map<int, vector<int>> graph;

    void dfs(int x) {
        vector<int>& v = graph[x];
        while (!v.empty()) {
            int next = v.back();
            v.pop_back();
            dfs(next);
            ans.push_back({x, next});
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree_diff;  // indegree - outdegree
        for (vector<int>& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            degree_diff[pair[0]]--;
            degree_diff[pair[1]]++;
        }
        
        int start;
        for (auto&& [node, diff] : degree_diff) {
            start = node;
            if (diff == -1) {
                break;
            }
        }

        ans.reserve(pairs.size());
        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};

class Solution_ReserveAns {
private:
    int idx;  // ans_idx
    vector<vector<int>> ans;
    unordered_map<int, vector<int>> graph;

    void dfs(int x) {
        vector<int>& v = graph[x];
        while (!v.empty()) {
            int next = v.back();
            v.pop_back();
            dfs(next);
            // ans.push_back({x, next});
            ans[idx][0] = x;
            ans[idx++][1] = next;
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree_diff;  // indegree - outdegree
        for (vector<int>& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            degree_diff[pair[0]]--;
            degree_diff[pair[1]]++;
        }
        
        int start;
        for (auto&& [node, diff] : degree_diff) {
            start = node;
            if (diff == -1) {
                break;
            }
        }

        ans = vector<vector<int>>(pairs.size(), vector<int>(2));
        idx = 0;
        dfs(start);
        ranges::reverse(ans);
        return ans;
    }
};


int main() {
    freopen("Codes/2097-input.txt", "r", stdin);
    vector<vector<int>> pairs;
    {
        string s;
        cin >> s;
        pairs = stringToVectorVector(s);
    }
    auto start = chrono::steady_clock::now();
    Solution_Original ori;
    ori.validArrangement(pairs);
    auto t1 = chrono::steady_clock::now();
    Solution_ReserveAns rev;
    rev.validArrangement(pairs);
    auto end = chrono::steady_clock::now();
    auto cost1 = chrono::duration_cast<chrono::microseconds>(t1 - start);
    auto cost2 = chrono::duration_cast<chrono::microseconds>(end - t1);
    cerr << "original: " << cost1.count() << " us" << endl;
    cerr << "reversed: " << cost2.count() << " us" << endl;
    return 0;
}

/*
result:

➜  LeetCode git:(2097) ✗ g++ Codes/2097-testTime03.cpp "-std=c++26"
➜  LeetCode git:(2097) ✗ ./Codes/2097-testTime03
[1]    20558 segmentation fault  ./Codes/2097-testTime03
➜  LeetCode git:(2097) ✗ ./a.out                
[1]    20635 segmentation fault  ./a.out
➜  LeetCode git:(2097) ✗ ulimit -s
ulimit -Hs
8176
65520
➜  LeetCode git:(2097) ✗ ulimit -s 65520
➜  LeetCode git:(2097) ✗ ulimit -s      
ulimit -Hs
65520
65520
➜  LeetCode git:(2097) ✗ g++ Codes/2097-testTime03.cpp "-std=c++26" -Wl,-stack_size,0x3ffc000 
➜  LeetCode git:(2097) ✗ ./a.out
original: 51974 us
reversed: 51850 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 54544 us
reversed: 51346 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 51797 us
reversed: 51243 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 51531 us
reversed: 51081 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 51834 us
reversed: 51027 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 52142 us
reversed: 52030 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 52117 us
reversed: 51411 us
➜  LeetCode git:(2097) ✗ ./a.out
original: 52023 us
reversed: 51257 us
*/
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/--------------------------)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/12/12/LeetCode%202097.%E5%90%88%E6%B3%95%E9%87%8D%E6%96%B0%E6%8E%92%E5%88%97%E6%95%B0%E5%AF%B9/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
