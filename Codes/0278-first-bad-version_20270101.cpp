/*
 * @Author: LetMeFly
 * @Date: 2027-01-01 10:02:42
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2027-01-01 10:09:26
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
#ifdef _DEBUG
bool isBadVersion(int version);
#endif

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, r = n;  // [l, r]
        while (l <= r) {
            int m = l + ((r - l) >> 1);  // (l+r)/2 = ((l+l)+(r-l))/2 = l + (r-l)/2
            if (isBadVersion(m)) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return r + 1;
    }
};
