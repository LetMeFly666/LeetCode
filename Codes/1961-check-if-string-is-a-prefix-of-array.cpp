/*
 * @Author: LetMeFly
 * @Date: 2026-12-19 07:41:02
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-19 07:56:25
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    bool isPrefixString(const string& s, const vector<string>& words) {
        for (int is = 0, n = s.size(), iw1 = 0, iw2 = 0; is < n; is++) {
            if (s[is] != words[iw1][iw2]) {
                return false;
            }
            if (++iw2 == words[iw1].size()) {
                iw2 = 0;
                if (++iw1 == words.size()) {
                    return false;
                }
            }
        }
        return true;
    }
};
