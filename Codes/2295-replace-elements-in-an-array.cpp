/*
 * @Author: LetMeFly
 * @Date: 2026-12-10 07:42:12
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-10 07:43:43
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> ma;
        for (int i = 0, n = nums.size(); i < n; i++) {
            ma[nums[i]] = i;
        }
        for (vector<int>& op : operations) {
            ma[op[1]] = ma[op[0]];
            ma.erase(op[0]);
        }
        for (auto[val, idx] : ma) {
            nums[idx] = val;
        }
        return nums;
    }
};
