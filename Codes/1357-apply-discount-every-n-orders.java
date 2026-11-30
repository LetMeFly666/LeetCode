/*
 * @Author: LetMeFly
 * @Date: 2026-11-30 07:45:36
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-11-30 19:28:06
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
