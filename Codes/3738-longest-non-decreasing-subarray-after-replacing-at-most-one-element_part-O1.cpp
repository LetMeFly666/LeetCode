/*
 * @Author: LetMeFly
 * @Date: 2026-12-16 21:05:39
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-16 21:32:01
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int last_end = -1, last_len = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            while (i + 1 < n && nums[i + 1] >= nums[i]) {
                i++;
            }
            /*
                上一段last_end截止，长度为last_len
                这一段last_end+1到i
            */
            int this_len = i - last_end;
            if (last_end - 1 >= 0 && nums[last_end - 1] <= nums[last_end + 1]
                || last_end + 2 < n && last_end >= 0 && nums[last_end] <= nums[last_end + 2]
            ) {
                ans = max(ans, last_len + this_len);
            } else {
                ans = max(ans, this_len + 1);
            }
            last_end = i;
            last_len = this_len;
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
