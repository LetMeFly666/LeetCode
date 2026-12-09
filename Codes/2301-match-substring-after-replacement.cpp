/*
 * @Author: LetMeFly
 * @Date: 2026-12-09 09:59:13
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-09 10:05:31
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    bool ok(const string_view& a, const string& b, unordered_map<char, char>& changes) {
        int n = a.size();
        for (int i = 0; i < n; i++) {
            
        }
    }
public:
    bool matchReplacement(const string& s, const string& sub, vector<vector<char>>& mappings) {
        unordered_map<char, char> changes;
        for (vector<char>& v : mappings) {
            changes[v[0]] = v[1];
        }
        int n = s.size(), m = sub.size();
        string_view sv = string_view(s);
        for (int i = 0; i + m <= n; i++) {
            if (ok(sv.substr(i, m), sub, changes)) {
                return true;
            }
        }
        return false;
    }
};
