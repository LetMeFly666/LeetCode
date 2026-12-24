/*
 * @Author: LetMeFly
 * @Date: 2026-12-24 07:42:22
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-24 07:52:15
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

/*
1: 1open
2: 1open 2close
3: 1open 3close
4: 1open 2close 4open
5: 1open 5close
6: 1open 2close 3open 6close
7: 1open 7close
8: 1open 2close 4open 8close
9: 1open 3close 9open
...
n: n不同因数个数奇数则open偶数则close

如果n不是平方数，则有偶数个因数，close
如果n是平方数，则有奇数个因数，open
所以返回1-n范围内平方数的个数
*/
class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
