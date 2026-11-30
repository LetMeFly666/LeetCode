---
title: 1357.每隔 n 个顾客打折：哈希表（设计）
date: 2026-11-30 19:18:31
tags: [题解, LeetCode, 中等, 设计, 数组, 哈希表, map, 计数]
categories: [题解, LeetCode]
---

# 【LetMeFly】1357.每隔 n 个顾客打折：哈希表（设计）

力扣题目链接：[https://leetcode.cn/problems/apply-discount-every-n-orders/](https://leetcode.cn/problems/apply-discount-every-n-orders/)

<p>超市里正在举行打折活动，每隔&nbsp;<code>n</code>&nbsp;个顾客会得到 <code>discount</code>&nbsp;的折扣。</p>

<p>超市里有一些商品，第&nbsp;<code>i</code>&nbsp;种商品为&nbsp;<code>products[i]</code>&nbsp;且每件单品的价格为&nbsp;<code>prices[i]</code>&nbsp;。</p>

<p>结账系统会统计顾客的数目，每隔&nbsp;<code>n</code>&nbsp;个顾客结账时，该顾客的账单都会打折，折扣为&nbsp;<code>discount</code>&nbsp;（也就是如果原本账单为&nbsp;<code>x</code>&nbsp;，那么实际金额会变成&nbsp;<code>x - (discount * x) / 100</code>&nbsp;），然后系统会重新开始计数。</p>

<p>顾客会购买一些商品，&nbsp;<code>product[i]</code>&nbsp;是顾客购买的第&nbsp;<code>i</code>&nbsp;种商品，&nbsp;<code>amount[i]</code>&nbsp;是对应的购买该种商品的数目。</p>

<p>请你实现&nbsp;<code>Cashier</code>&nbsp;类：</p>

<ul>
	<li><code>Cashier(int n, int discount, int[] products, int[] prices)</code>&nbsp;初始化实例对象，参数分别为打折频率&nbsp;<code>n</code>&nbsp;，折扣大小 <code>discount</code>&nbsp;，超市里的商品列表 <code>products</code>&nbsp;和它们的价格 <code>prices</code>&nbsp;。</li>
	<li><code>double&nbsp;getBill(int[] product, int[] amount)</code>&nbsp;返回账单的实际金额（如果有打折，请返回打折后的结果）。返回结果与标准答案误差在&nbsp;<code>10^-5</code>&nbsp;以内都视为正确结果。</li>
</ul>

<p>&nbsp;</p>

<p><strong>示例 1：</strong></p>

<pre><strong>输入</strong>
[&quot;Cashier&quot;,&quot;getBill&quot;,&quot;getBill&quot;,&quot;getBill&quot;,&quot;getBill&quot;,&quot;getBill&quot;,&quot;getBill&quot;,&quot;getBill&quot;]
[[3,50,[1,2,3,4,5,6,7],[100,200,300,400,300,200,100]],[[1,2],[1,2]],[[3,7],[10,10]],[[1,2,3,4,5,6,7],[1,1,1,1,1,1,1]],[[4],[10]],[[7,3],[10,10]],[[7,5,3,1,6,4,2],[10,10,10,9,9,9,7]],[[2,3,5],[5,3,2]]]
<strong>输出</strong>
[null,500.0,4000.0,800.0,4000.0,4000.0,7350.0,2500.0]
<strong>解释</strong>
Cashier cashier = new Cashier(3,50,[1,2,3,4,5,6,7],[100,200,300,400,300,200,100]);
cashier.getBill([1,2],[1,2]);                        // 返回 500.0, 账单金额为 = 1 * 100 + 2 * 200 = 500.
cashier.getBill([3,7],[10,10]);                      // 返回 4000.0
cashier.getBill([1,2,3,4,5,6,7],[1,1,1,1,1,1,1]);    // 返回 800.0 ，账单原本为 1600.0 ，但由于该顾客是第三位顾客，他将得到 50% 的折扣，所以实际金额为 1600 - 1600 * (50 / 100) = 800 。
cashier.getBill([4],[10]);                           // 返回 4000.0
cashier.getBill([7,3],[10,10]);                      // 返回 4000.0
cashier.getBill([7,5,3,1,6,4,2],[10,10,10,9,9,9,7]); // 返回 7350.0 ，账单原本为 14700.0 ，但由于系统计数再次达到三，该顾客将得到 50% 的折扣，实际金额为 7350.0 。
cashier.getBill([2,3,5],[5,3,2]);                    // 返回 2500.0
</pre>

<p>&nbsp;</p>

<p><strong>提示：</strong></p>

<ul>
	<li><code>1 &lt;= n &lt;= 10^4</code></li>
	<li><code>0 &lt;= discount &lt;= 100</code></li>
	<li><code>1 &lt;= products.length &lt;= 200</code></li>
	<li><code>1 &lt;= products[i] &lt;= 200</code></li>
	<li><code>products</code>&nbsp;列表中&nbsp;<strong>不会</strong>&nbsp;有重复的元素。</li>
	<li><code>prices.length == products.length</code></li>
	<li><code>1 &lt;= prices[i] &lt;= 1000</code></li>
	<li><code>1 &lt;= product.length &lt;= products.length</code></li>
	<li><code>product[i]</code>&nbsp;在&nbsp;<code>products</code>&nbsp;出现过。</li>
	<li><code>amount.length == product.length</code></li>
	<li><code>1 &lt;= amount[i] &lt;= 1000</code></li>
	<li>最多有&nbsp;<code>1000</code> 次对&nbsp;<code>getBill</code>&nbsp;函数的调用。</li>
	<li>返回结果与标准答案误差在&nbsp;<code>10^-5</code>&nbsp;以内都视为正确结果。</li>
</ul>


    
## 解题方法：哈希表

为了方便后续快速查询某个product的价格，可以在初始化Cashier类时使用一个哈希表存下商品到价格的映射。

使用一个变量记录这是第几次bill，如果是$n$的倍数次则打折。

> 当然也可以提前算出打折的话是乘以百分之多少，避免后续每次重复计算$x - \frac{(discount \times x)}{100}$。

+ 时间复杂度：初始化期望为$O(P)$，每次调用getBill期望$O(K)$，其中$P$为商品种类数，$K$为本次账单中的商品种类数。
+ 空间复杂度：$O(P)$。

### AC代码

#### C++

```cpp
/*
 * @LastEditTime: 2026-11-30 12:55:38
 */
class Cashier {
private:
    int n, th;
    double percentage;
    unordered_map<int, int> product2price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->percentage = 1. * (100 - discount) / 100;
        for (size_t i = 0, n = products.size(); i < n; i++) {
            product2price[products[i]] = prices[i];
        }
        th = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int original = 0;
        for (size_t i = 0, n = product.size(); i < n; i++) {
            original += product2price[product[i]] * amount[i];
        }

        if (++th % n == 0) {
            return percentage * original;
        }
        return original;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
```

#### Python

```python
'''
LastEditTime: 2026-11-30 13:59:33
'''
class Cashier:

    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.n = n
        self.th = 0
        self.percentage = 1 - discount / 100
        self.p2p = dict()
        for i, p in enumerate(products):
            self.p2p[p] = prices[i]

    def getBill(self, product: list[int], amount: list[int]) -> float:
        price = 0
        for i, p in enumerate(product):
            price += self.p2p[p] * amount[i]
        self.th += 1
        return self.percentage * price if self.th % self.n == 0 else price


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)
```

#### Java

```java
/*
 * @LastEditTime: 2026-11-30 13:09:52
 */
import java.util.Map;
import java.util.HashMap;

class Cashier {
    private int n, th = 0;
    private double percentage;
    private Map<Integer, Integer> p2p;

    public Cashier(int n, int discount, int[] products, int[] prices) {
        this.n = n;
        percentage = 1 - (double)discount / 100;
        p2p = new HashMap<>();
        for (int i = 0; i < products.length; i++) {
            p2p.put(products[i], prices[i]);
        }
    }
    
    public double getBill(int[] product, int[] amount) {
        int price = 0;
        for (int i = 0, n = product.length; i < n; i++) {
            price += p2p.get(product[i]) * amount[i];
        }
        return ++th % n == 0 ? percentage * price : price;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj.getBill(product,amount);
 */
```

#### Go

```go
/*
 * @LastEditTime: 2026-11-30 13:02:24
 */
package main

type Cashier struct {
    products2prices map[int]int
    n, th           int
    percentag       float64
}


func Constructor(n int, discount int, products []int, prices []int) Cashier {
    products2prices := make(map[int]int)
    for i, p := range products {
        products2prices[p] = prices[i]
    }
    return Cashier{
        products2prices,
        n,
        0,
        float64(100 - discount) / 100,
    }
}


func (this *Cashier) GetBill(product []int, amount []int) float64 {
    price := 0
    for i, p := range product {
        price += this.products2prices[p] * amount[i]
    }
    this.th++
    if this.th % this.n == 0 {
        return this.percentag * float64(price)
    }
    return float64(price)
}


/**
 * Your Cashier object will be instantiated and called as such:
 * obj := Constructor(n, discount, products, prices);
 * param_1 := obj.GetBill(product,amount);
 */
```

#### Rust

```rust
/*
 * @LastEditTime: 2026-11-30 18:18:29
 */
use std::collections::HashMap;

struct Cashier {
    n: i32,
    th: i32,
    percentage: f64,
    p2p: HashMap<i32, i32>,
}


/** 
 * `&self` means the method takes an immutable reference.
 * If you need a mutable reference, change it to `&mut self` instead.
 */
impl Cashier {

    fn new(n: i32, discount: i32, products: Vec<i32>, prices: Vec<i32>) -> Self {
        let mut p2p = HashMap::new();
        for (product, price) in products.into_iter().zip(prices.into_iter()) {
            p2p.insert(product, price);
        }

        Self {
            n,
            th: 0,
            percentage: 1.0 - discount as f64 / 100.,
            p2p
        }
    }
    
    fn get_bill(&mut self, product: Vec<i32>, amount: Vec<i32>) -> f64 {
        let price = product.iter()
            .zip(amount.iter())
            .map(|(p, a)| self.p2p[p] * *a)
            .sum::<i32>() as f64;
        self.th += 1;
        if self.th % self.n == 0 {
            self.percentage * price
        } else {
            price
        }
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * let obj = Cashier::new(n, discount, products, prices);
 * let ret_1: f64 = obj.get_bill(product, amount);
 */
```

## End

> 同步发文于[CSDN](https://letmefly.blog.csdn.net/article/details/171667610)和我的[个人博客](https://blog.letmefly.xyz/)，原创不易，转载经作者同意后请附上[原文链接](https://blog.letmefly.xyz/2026/11/30/LeetCode%201357.%E6%AF%8F%E9%9A%94n%E4%B8%AA%E9%A1%BE%E5%AE%A2%E6%89%93%E6%8A%98/)哦~
>
> 千篇源码题解[已开源](https://github.com/LetMeFly666/LeetCode)
