/*
 * @Author: LetMeFly
 * @Date: 2026-12-01 07:43:30
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-01 07:58:16
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

typedef long long ll;
class Solution {
private:
    ll n, a, b, c;
    ll lcm_ab, lcm_bc, lcm_ac, lcm_abc;

    bool cal(ll mid) {
        return mid / a + mid / b + mid / c - mid / lcm_ab - mid / lcm_bc - mid / lcm_ac + mid / lcm_abc >= n;
    };
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        this->n = n;
        this->a = a;
        this->b = b;
        this->c = c;
        lcm_ab = lcm(a, b);
        lcm_bc = lcm(b, c);
        lcm_ac = lcm(a, c);
        lcm_abc = lcm(lcm_ab, c);

        ll l = 0, r = 2000000001;
        while (l + 1 < r) {
            ll mid = (l + r) >> 1;
            (cal(mid) ? r : l) = mid;
        }
        return r;
    }
};
