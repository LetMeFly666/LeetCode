/*
 * @Author: LetMeFly
 * @Date: 2026-12-09 09:59:13
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-09 10:06:45
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    bool ok(const string_view& a, const string& b, const unordered_set<int>& changes) {
        int n = a.size();
        for (int i = 0; i < n; i++) {
            if (a[i] == b[i] || changes.count(b[i] * 1000 + a[i])) {
                continue;
            }
            return false;
        }
        return true;
    }
public:
    bool matchReplacement(const string& s, const string& sub, vector<vector<char>>& mappings) {
        unordered_set<int> se;
        for (vector<char>& v : mappings) {
            se.insert(v[0] * 1000 + v[1]);
        }
        int n = s.size(), m = sub.size();
        string_view sv = string_view(s);
        for (int i = 0; i + m <= n; i++) {
            if (ok(sv.substr(i, m), sub, se)) {
                return true;
            }
        }
        return false;
    }
};
