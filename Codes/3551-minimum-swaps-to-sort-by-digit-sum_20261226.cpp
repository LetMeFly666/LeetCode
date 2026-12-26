/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 12:59:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 13:13:16
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Union {
private:
    int n, block;
    vector<int> fa, rank;

    int getFa(int x) {
        return fa[x] == x ? x : fa[x] = getFa(fa[x]);
    }
public:
    Union(int n) : n(n), block(n), rank(n) {
        fa.resize(n);
        for (int i = 0; i < n; i++) {
            fa[i] = i;
        }
    }

    void merge(int x, int y) {
        int fx = getFa(x);
        int fy = getFa(y);
        if (fx == fy) {
            return;
        }
        block--;
        int rx = rank[fx];
        int ry = rank[fy];
        if (rx > ry) {
            swap(fx, fy);
        }
        fa[fx] = fy;
        rank[fy] += rx;
    }

    int getBlock() {
        return block;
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
        int n = nums.size();
        vector<int> v(n);
        ranges::fill(v, 0);
        ranges::sort(v, [&](const int i, const int j) {
            int a = nums[i], b = nums[j];
            int va = getV(a);
            int vb = getV(b);
            return va == vb ? a < b : va < vb;
        });

        Union u(n);
        for (int i = 0; i < n; i++) {
            u.merge(i, v[i]);
        }
        return n - u.getBlock();
    }
};
