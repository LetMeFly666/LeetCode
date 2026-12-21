/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 07:42:59
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 07:43:32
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
        return s.size() - accumulate(nums, nums + k, 0);
    }
};
