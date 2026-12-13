/*
 * @Author: LetMeFly
 * @Date: 2026-12-11 12:32:41
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-11 22:01:39
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    bool canMakeSubsequence(const string& s, const string& t) {
        size_t n = s.size(), m = t.size();
        vector<int> pre(n, m), suf(n, -1);
        for (size_t is = 0, it = 0; is < n && it < m; is++, it++) {
            while (it < m && s[is] != t[it]) {
                it++;
            }
            if (it < m) {
                pre[is] = it;
            }
        }
        for (int is = n - 1, it = m - 1; is >= 0 && it >= 0; is--, it--) {  // 注意size_t是unsigned long类型！不可能小于0
            while (it >= 0 && s[is] != t[it]) {
                it--;
            }
            if (it >= 0) {
                suf[is] = it;
            }
        }
        
        for (size_t i = 0; i < n; i++) {
            int p = i ? pre[i - 1] : -1;
            int s = i != n - 1 ? suf[i + 1] : m;
            if (p + 1 < s) {
                return true;
            }
        }
        return false;
    }
};

#ifdef _DEBUG
/*
cat
chat

true
*/
/*
plane
apple

false
*/
/*
az
bzy

true
*/
/*
qo
npnmq

false
*/
/*
bbb
yab

false
*/
/*
aab
aba

false
*/
int main() {
    string a, b;
    while (cin >> a >> b) {
        Solution sol;
        cout << sol.canMakeSubsequence(a, b) << endl;
    }
    return 0;
}
#endif
