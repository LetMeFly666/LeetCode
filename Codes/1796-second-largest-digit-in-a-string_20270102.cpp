/*
 * @Author: LetMeFly
 * @Date: 2027-01-02 08:11:33
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2027-01-02 15:06:44
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int secondHighest(const string& s) {
        char m1 = '.', m2 = '.';  // .: 46, 0: 48
        for (char c : s) {
            if (!isdigit(c)) {
                continue;
            }
            if (c > m1) {
                m2 = m1;
                m1 = c;
            } else if (c > m2 && c < m1) {
                m2 = c;
            }
        }
        // cout << m1 << m2;
        return m2 == m1 || m2 == '.' ? -1 : m2 - '0';
    }
};
