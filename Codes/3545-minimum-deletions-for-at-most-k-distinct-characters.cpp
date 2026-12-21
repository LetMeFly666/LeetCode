/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 07:42:59
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 07:47:15
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int minDeletion(const string& s, int k) {
        int nums[26] = {};
        for (char c : s) {
            nums[c - 'a']--;
        }
        ranges::sort(nums, greater<>());
        for (int i = 0; i < 5; i++) {
            cout << nums[i] << ' ';
        }
        return s.size() - accumulate(nums, nums + k, 0);
    }
};
