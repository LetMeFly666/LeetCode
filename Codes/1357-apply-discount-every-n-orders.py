'''
Author: LetMeFly
Date: 2026-11-30 07:45:36
LastEditors: LetMeFly.xyz
LastEditTime: 2026-11-30 13:56:58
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
