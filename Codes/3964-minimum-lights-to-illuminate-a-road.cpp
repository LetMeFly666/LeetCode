/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 13:05:42
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minLights(vector<int>& lights) {
        stack<int> st;
        for (int i = 0, last = -1, n = lights.size(); i < n; i++) {
            if (!lights[i]) {
                if (last < i) {
                    st.push(i);
                }
                continue;
            }
            int l = i - lights[i];
            int r = i + lights[i];
            while (!st.empty() && st.top() >= l) {
                st.pop();
            }
            last = max(last, r);
        }
        return st.size();
    }
};

#ifdef _DEBUG
/*
[3,0,1]

0
*/
/*
[0,0,0,2,0]

1
*/
/*
[0,0,1,1,4]

0
*/
int main() {
    string s;
    while (cin >> s) {
        vector<int> v = stringToVector(s);
        Solution sol;
        cout << sol.minLights(v) << endl;
    }
    return 0;
}
#endif
