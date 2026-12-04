/*
 * @Author: LetMeFly
 * @Date: 2026-12-05 07:41:51
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-05 07:55:51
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
    string resultingString(const string& s) {
        string st;
        for (char c : s) {
            if (st.size() && ok(st.back(), c)) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        
        return st;
    }
};
