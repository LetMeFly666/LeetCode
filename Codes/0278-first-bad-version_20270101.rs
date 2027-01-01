/*
 * @Author: LetMeFly
 * @Date: 2027-01-01 10:02:42
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2027-01-01 19:35:53
 */
// The API isBadVersion is defined for you.
// isBadVersion(version:i32)-> bool;
// to call it use self.isBadVersion(version)

#[cfg(feature = "debug")]
impl Solution {
    #[allow(non_snake_case)]
    fn isBadVersion(&self, version: i32) -> bool {
        version >= 4
    }
}

impl Solution {
    pub fn first_bad_version(&self, n: i32) -> i32 {
		let (mut l, mut r) = (1, n);
        while l <= r {
            let m = l + (r - l) / 2;
            if self.isBadVersion(m) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        l
    }
}
