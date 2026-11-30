/*
 * @Author: LetMeFly
 * @Date: 2026-11-30 07:45:36
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-11-30 12:47:42
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Cashier {
private:
    int n, th;
    double percentage;
    unordered_map<int, int> product2price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n + 1;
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

        if ((++th) % n == 0) {
            cout << th << '/' << endl; 
            return percentage * original;
        }
        cout << th << '\\' << endl; 
        return original;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
