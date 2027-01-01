/*
 * @Author: LetMeFly
 * @Date: 2027-01-01 10:02:42
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2027-01-01 19:16:32
 */
/* The isBadVersion API is defined in the parent class VersionControl.
      boolean isBadVersion(int version); */

public class Solution extends VersionControl {
    public int firstBadVersion(int n) {
        int l = 1, r = n;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (isBadVersion(m)) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return l + 1;
    }
}
