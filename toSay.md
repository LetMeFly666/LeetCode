<!--
 * @Author: LetMeFly
 * @Date: 2026-12-14 07:52:04
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 07:52:06
-->
以下copy自我的题解`Solutions/LeetCode 2097.合法重新排列数对.md`

## ToSay

这道题C++有些卡常，主要是**力扣判题机**在函数中大量push_back()一个vector很慢！所以如下代码必须改为先分配好答案数组再通过下标赋值！

**本地多次测试**两种方法耗时差别不大！都大约等同于预先分配好答案数组下的力扣判题结果。

详见 [AC代码/C++ —— 耗时测试](#c--耗时测试)。