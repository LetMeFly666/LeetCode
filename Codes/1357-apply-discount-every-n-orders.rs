/*
 * @Author: LetMeFly
 * @Date: 2026-11-30 07:45:36
 * @LastEditors: LetMeFly.xyz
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
