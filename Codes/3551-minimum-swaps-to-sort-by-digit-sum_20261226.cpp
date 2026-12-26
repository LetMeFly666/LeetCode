/*
 * @Author: LetMeFly
 * @Date: 2026-12-26 12:59:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-26 18:09:44
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Union {
private:
    int n, block;
    vector<int> fa, sz;

    int getFa(int x) {
        return fa[x] == x ? x : fa[x] = getFa(fa[x]);
    }
public:
    Union(int n) : n(n), block(n), sz(n, 1) {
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
        int rx = sz[fx];
        int ry = sz[fy];
        if (rx > ry) {
            swap(fx, fy);
            swap(rx, ry);
        }
        fa[fx] = fy;
        sz[fy] += rx;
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
        vector<int> idx(n);
        vector<int> vals(n);
        ranges::iota(idx, 0);
        for (int i = 0; i < n; i++) {
            vals[i] = getV(nums[i]);
        }
        ranges::sort(idx, [&](const int i, const int j) {
            int a = nums[i], b = nums[j];
            int va = vals[i], vb = vals[j];
            return va == vb ? a < b : va < vb;
        });

        Union u(n);
        for (int i = 0; i < n; i++) {
            u.merge(i, idx[i]);
        }
        return n - u.getBlock();
    }
};
