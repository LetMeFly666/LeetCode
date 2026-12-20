/*
 * @Author: LetMeFly
 * @Date: 2026-12-19 07:41:02
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-21 07:50:13
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    bool isPrefixString(const string& s, const vector<string>& words) {
        int ns = s.size(), nw = words.size();
        for (int is = 0, iw = 0; iw < nw; iw++) {
            // s[is:x] == words[iw]
            for (int i = 0; i < words[iw].size(); i++) {
                if (is + i >= ns || s[is + i] != words[iw][i]) {
                    return false;
                }
            }
            if (is == ns) {
                return true;
            }
        }
        return true;
    }
};
