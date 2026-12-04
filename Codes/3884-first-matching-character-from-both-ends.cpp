/*
 * @Author: LetMeFly
 * @Date: 2026-12-04 13:04:24
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-04 13:05:27
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int firstMatchingIndex(const string& s) {
        for (int i = 0, n = s.size(), half = n / 2; i <= half; i++) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        return -1;
    }
};
