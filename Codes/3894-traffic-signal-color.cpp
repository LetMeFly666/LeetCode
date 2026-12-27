/*
 * @Author: LetMeFly
 * @Date: 2026-12-27 08:35:38
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-27 08:36:38
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Yellow";
        } else if (30 < timer && timer <= 90) {
            return "Red";
        } else {
            return "Invalid";
        }
    }
};
