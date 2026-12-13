/*
 * @Author: LetMeFly
 * @Date: 2026-12-12 12:28:47
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-12 12:32:04
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int maximumLengthSubstring(const string& s) {
        int cnt[26] = {0};
        int ans = 0;
        for (size_t l = 0, r = 0, n = s.size(); r < n; r++) {
            cnt[s[r] - 'a']++;
            while (cnt[s[r] - 'a'] > 2) {
                cnt[s[l++] - 'a']--;
            }
            ans = max(ans, int(r - l + 1));
        }
        return ans;
    }
};
