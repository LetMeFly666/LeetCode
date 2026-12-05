/*
 * @Author: LetMeFly
 * @Date: 2026-12-05 07:41:51
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-05 07:48:45
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    bool ok(char a, char b) {
        return a == 'a' && b == 'z' || a == 'z' && b == 'a' || abs(a - b) == 1;
    }
public:
    string resultingString(const string& s) {
        stack<char> st;
        for (char c : s) {
            if (st.size() && ok(st.top(), c)) {
                st.pop();
            } else {
                st.push(c);
            }
        }
        
        string ans;
        ans.reserve(st.size());
        while (st.size()) {
            ans += st.top();
            st.pop();
        }
        ranges::reverse(ans);
        return ans;
    }
};
