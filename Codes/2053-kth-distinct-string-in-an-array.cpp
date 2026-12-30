/*
 * @Author: LetMeFly
 * @Date: 2026-12-30 09:46:15
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-30 09:46:44
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> cnt;
        for (const string& s : arr) {
            cnt[s]++;
        }
        for (const string& s : arr) {
            k -= cnt[s] == 1;
            if (!k) {
                return s;
            }
        }
        return "";
    }
};
