/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 18:35:48
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Lighter {
private:
    int last = -1;
    int lights = 0;
public:
    void space(int n) {
        if (n <= last) {
            return;
        }
        lights++;
        last = n + 2;
    }

    int getLightsNum() {
        return lights;
    }
};

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffs(n + 2);
        for (int i = 0; i < n; i++) {
            if (lights[i]) {  // i - lights[i], i + lights[i]
                diffs[max(0, i - lights[i] + 1)]++;
                diffs[min(i + lights[i] + 2, n + 1)]--;
            }
        }
        Lighter lighter;
        for (int i = 0, val = diffs[0]; i < n; i++) {
            val += diffs[i + 1];
            if (!val) {
                lighter.space(i);
            }
        }
        return lighter.getLightsNum();
    }
};

#ifdef _DEBUG
/*
[0,0,0,0]

2
*/
/*
[0,0,0,2,0]

1
*/
/*
[1,3,3]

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
