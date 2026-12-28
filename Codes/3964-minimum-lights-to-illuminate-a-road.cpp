/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 12:58:29
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minLights(vector<int>& lights) {
        int last = -1;
        int ans = 0;
        int n = lights.size();
        for (int i = 0; i < n; i++) {
            if (!lights[i]) {
                continue;
            }
            int block = i - lights[i] - last - 1;
            last = max(last, i + lights[i]);
            if (block <= 0) {
                continue;
            }
            ans += (block + 2) / 3;
        }
        return ans + max(0, (n - last + 1) / 3);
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
