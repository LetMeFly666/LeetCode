/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 09:43:32
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-07 12:59:57
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minimumBuckets(string& hamsters) {
        int ans = 0;
        for (int i = 0, n = hamsters.size(); i < n; i++) {
            if (hamsters[i] == '.') {
                continue;
            }
            if (i + 1 < n && hamsters[i + 1] == '.') {
                ans++;
                i += 2;
            } else if (i && hamsters[i - 1] == '.') {
                ans++;
            } else {
                return -1;
            }
        }
        return ans;
    }
};
