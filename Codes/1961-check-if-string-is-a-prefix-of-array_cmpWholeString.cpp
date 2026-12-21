/*
 * @Author: LetMeFly
 * @Date: 2026-12-19 07:41:02
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-21 07:54:25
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
            for (int i = 0; i < words[iw].size(); i++, is++) {
                if (is >= ns || s[is] != words[iw][i]) {
                    return false;
                }
            }
            if (is == ns) {
                return true;
            }
        }
        return false;
    }
};

#ifdef _DEBUG
/*
iloveleetcode
["i","love","leetcode","apples"]

true
*/
int main() {
    string a, b;
    while (cin >> a >> b) {
        vector<string> v = stringToVectorStringWithQuots(b);
        Solution sol;
        cout << sol.isPrefixString(a, v) << endl;
    }
    return 0;
}
#endif
