<!--
 * @Author: LetMeFly
 * @Date: 2026-12-14 07:52:04
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 10:27:18
-->
以下copy自我的题解[`Solutions/LeetCode 2097.合法重新排列数对.md`](https://github.com/LetMeFly666/LeetCode/blob/776fce45a213f9b20a95b22188ee69b24ac7267f/Solutions/LeetCode%202097.%E5%90%88%E6%B3%95%E9%87%8D%E6%96%B0%E6%8E%92%E5%88%97%E6%95%B0%E5%AF%B9.md?plain=1#L90-L94)

## ToSay

这道题C++有些卡常，主要是**力扣判题机**在函数中大量push_back()一个vector很慢！所以如下代码必须改为先分配好答案数组再通过下标赋值！

**本地多次测试**两种方法耗时差别不大！都大约等同于预先分配好答案数组下的力扣判题结果。

详见 [AC代码/C++ —— 耗时测试](#c--耗时测试)。