/*
 * @Author: LetMeFly
 * @Date: 2026-11-30 07:45:36
 * @LastEditors: LetMeFly.xyz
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
