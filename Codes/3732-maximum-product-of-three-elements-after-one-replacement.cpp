/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 07:41:09
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 07:43:42
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

typedef long long ll;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int top1 = -100000, top2 = top1;
        for (int t : nums) {
            t = abs(t);
            if (t > top1) {
                top2 = top1;
                top1 = t;
            } else if (t > top2) {
                top2 = t;
            }
        }
        return 100000LL * top1 * top2;
    }
};
