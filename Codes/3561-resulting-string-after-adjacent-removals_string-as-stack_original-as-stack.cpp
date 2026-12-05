/*
 * @Author: LetMeFly
 * @Date: 2026-12-05 07:41:51
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-05 12:24:56
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    bool ok(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
public:
    string resultingString(string& s) {
        int top = 0;
        for (char c : s) {
            if (top && ok(s[top - 1], c)) {
                top--;
            } else {
                s[top++] = c;
            }
        }
        s.resize(top);
        return s;
    }
};
