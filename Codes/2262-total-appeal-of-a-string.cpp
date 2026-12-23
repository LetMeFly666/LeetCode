/*
 * @Author: LetMeFly
 * @Date: 2026-12-23 12:58:50
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-23 17:38:51
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

typedef long long ll;
class Solution {
public:
    ll appealSum(const string& s) {
        int last[26];
        ranges::fill(last, -1);
        ll ans = 0;
        ll f = 0;
        for (int i = 0, n = s.size(); i < n; i++) {
            ll new_f = f + i - last[s[i] - 'a'];
            ans += new_f;
            last[s[i] - 'a'] = i;
            f = new_f;
        }
        return ans;
    }
};
