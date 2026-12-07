/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 09:43:32
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-07 09:48:12
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    bool feed(string& s, size_t loc, int& ans) {
        // 左边已有
        if (loc && s[loc - 1] == 'F') {
            return true;
        }
        // 右边可投
        if (loc + 1 < s.size() && s[loc + 1] == '.') {
            s[loc + 1] = 'F';
            ans++;
            return true;
        }
        // 只能左边
        if (loc && s[loc - 1] == '.') {
            s[loc - 1] = 'F';
            ans++;
            return true;
        }
        // 左边也不能投
        return false;
    }
public:
    int minimumBuckets(string& hamsters) {
        int ans = 0;
        for (size_t i = 0, n = hamsters.size(); i < n; i++) {
            if (hamsters[i] == 'H' && !feed(hamsters, i, ans)) {
                return -1;
            }
        }
        return ans;
    }
};
