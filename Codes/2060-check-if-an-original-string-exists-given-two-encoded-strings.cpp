/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 09:56:27
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 12:37:56
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    int n, m;
    string s1, s2;
    unordered_map<int, bool> cache;

    int val2key(int i, int j, int diff) {
        return i * 41 + j * 1681 + diff;
    }
    
    bool dfs(int i, int j, int diff) {
        int key = val2key(i, j, diff);
        unordered_map<int, bool>::iterator it = cache.find(key);
        if (it != cache.end()) {
            return it->second;
        }
        if (i == n && j == m && diff == 0) {
            return cache[key] = true;
        }

        int num = 0, i2 = i;
        while (i2 < n && isdigit(s1[i2])) {
            num = num * 10 + s1[i2] - '0';
            if (dfs(i2, j, diff + num)) {
                return cache[key] = true;
            }
            i2++;
        }

    }
public:
    bool possiblyEquals(string s1, string s2) {
        n = s1.size(), m = s2.size();
        this->s1 = move(s1);
        this->s2 = move(s2);
        return dfs(0, 0, 0);
    }
};
