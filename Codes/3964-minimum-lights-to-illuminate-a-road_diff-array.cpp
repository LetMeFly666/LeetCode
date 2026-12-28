/*
 * @Author: LetMeFly
 * @Date: 2026-12-28 12:46:25
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-28 18:25:26
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Lighter {
private:
    int last = -1;
    int cnt = 0;
    int lights = 0;
public:
    void space(int n) {
        if (n <= last) {
            return;
        }
        last = n 
    }

    int getLightsNum() {
        return lights + (cnt + 2) / 3;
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
                diffs[min(i + lights[i] + 2, n)]--;
            }
        }
        Lighter lighter;
        for (int i = 0, val = lights[0]; i < n; i++) {
            val += diffs[i + 1];
            if (!val) {
                lighter.space(i);
            }
        }
        return lighter.getLightsNum();
    }
};
