/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 12:59:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 13:03:46
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Union {
private:
    int n, block;
    vector<int> fa, rank;
public:
    Union(int n) : n(n), block(n), rank(n) {
        for (int i = 0; i < n; i++) {
            fa[i] = i;
        }
    }

    int getFa(int x) {

    }

    void merge(int x, int y) {

    }
};

class Solution {
private:
    int getV(int n) {
        int ans = 0;
        while (n) {
            ans += n % 10;
            n /= 10;
        }
        return ans;
    }
public:
    int minSwaps(vector<int>& nums) {
        ranges::sort(nums, [&](const int a, const int b) {
            int va = getV(a);
            int vb = getV(b);
            return va == vb ? a < b : va < vb;
        });
        
    }
};
