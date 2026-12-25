/*
 * @Author: LetMeFly
 * @Date: 2026-12-25 07:42:24
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-25 12:35:26
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

/*
1：所有
2：偶数
3：奇数
4：3k+1

1: k
2: 2k
3: 2k+1
4: 3k+1

最小公倍数6k
7=1 8=2 9=3
只需要看前6个

min(n, 6)个灯泡按presses次有多少种状态？
一个按钮按两次相当于按一次
*/
class Solution {
public:
    int flipLights(int n, int presses) {
        unordered_set<int> res;
        int press_or_not[4];
        for (int state = 0, state_to = 1 << 4; state < state_to; state++) {
            for (int i = 0; i < 4; i++) {
                press_or_not[i] = (state >> i) & 1;
            }
            int cnt_press = accumulate(press_or_not, press_or_not + 4, 0);
            if (cnt_press > presses || cnt_press % 2 != presses % 2) {
                continue;
            }
            int lights = 0;
            if (press_or_not[0]) {  // 开关1，全开开先（后面就不直接赋值而是直接反转了）
                lights = (1 << 6) - 1;
            }
            if (press_or_not[1]) {  // 开关2，偶数反转，2 4 6，1 3 5
                lights ^= 1 << 1;
                lights ^= 1 << 3;
                lights ^= 1 << 5;
            }
            if (press_or_not[2]) {  // 开关3，奇数反转，1 3 5, 0 2 4
                lights ^= 1 << 0;
                lights ^= 1 << 2;
                lights ^= 1 << 4;
            }
            if (press_or_not[3]) {  // 开关4，3k+1反转，1 4，0 3
                lights ^= 1 << 0;
                lights ^= 1 << 3;
            }
            
            if (n < 6) {
                lights &= (1 << n) - 1;
            }

            // // debug begin
            // if (!res.count(lights)) {
            //     cout << "press: ";
            //     for (int j = 0; j < 4; j++) {
            //         cout << press_or_not[j];
            //     }
            //     cout << ", lights: ";
            //     for (int j = 0; j < min(n, 6); j++) {
            //         cout << ((lights >> j) & 1);
            //     }
            //     cout << endl;
            // }
            // // debug end
            res.insert(lights);
        }
        return res.size();
    }
};
