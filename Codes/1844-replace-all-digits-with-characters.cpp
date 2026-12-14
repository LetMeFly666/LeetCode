/*
 * @Author: LetMeFly
 * @Date: 2026-12-14 10:27:26
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 12:37:53
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    string replaceDigits(string& s) {
        for (int i = 1, n = s.size(); i < n; i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};
