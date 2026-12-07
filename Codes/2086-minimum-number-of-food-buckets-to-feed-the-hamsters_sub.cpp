/*
 * @Author: LetMeFly
 * @Date: 2026-12-07 09:43:32
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-07 19:05:55
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    bool ok(const string& s) {
        size_t n = s.size();
        if (n == 1 && s[0] == 'H') {
            return false;
        }
        if (n >= 2 && s[0] == 'H' && s[1] == 'H') {
            return false;
        }
        if (n >= 2 && s[n - 1] == 'H' && s[n - 2] == 'H') {
            return false;
        }
        for (size_t i = 2; i < n; i++) {
            if (s[i] == 'H' && s[i - 1] == 'H' && s[i - 2] == 'H') {
                return false;
            }
        }
        return true;
    }
public:
    int minimumBuckets(const string& hamsters) {
        int ans = 0;
        if (!ok(hamsters)) {
            return -1;
        }
        for (size_t i = 0, n = hamsters.size(); i < n; i++) {
            if (hamsters[i] == 'H' && i + 2 < n && hamsters[i + 1] == '.' && hamsters[i + 2] == 'H') {
                ans++;
                i += 2;
            } else if (hamsters[i] == 'H') {
                ans++;
            }
        }
        return ans;
    }
};

#ifdef _DEBUG
/*
H

1
*/
int main() {
    
    return 0;
}
#endif
