/*
 * @Author: LetMeFly
 * @Date: 2026-12-16 20:47:35
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-16 21:43:28
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> suffix(n, 1);
        int ans = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                suffix[i] = suffix[i + 1] + 1;
            }
            ans = max(ans, suffix[i + 1] + 1);
        }
        ans = max(ans, suffix[0] + 1);
        int prefix = 1;
        for (size_t i = 1; i < n; i++) {
            // prefix是到i-1的prefix
            if (i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, prefix + 1 + suffix[i + 1]);
            }
            if (nums[i] >= nums[i - 1]) {
                prefix++;
            } else {
                prefix = 1;
            }
        }
        return min(ans, n);
    }
};

#ifdef _DEBUG
/*
[1,2,3,1,2]

4
*/
/*
[7,4,-10,2]

3
*/
int main() {
    string s;
    while (cin >> s) {
        vector<int> v = stringToVector(s);
        Solution sol;
        cout << sol.longestSubarray(v) << endl;
    }
    return 0;
}
#endif
