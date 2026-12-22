/*
 * @Author: LetMeFly
 * @Date: 2026-12-22 09:56:27
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-22 12:55:56
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    int n, m;
    string s1, s2;
    unordered_set<int> cache;

    int val2key(int i, int j, int diff) {
        return i * 41 + j * 1681 + diff;
    }
    
    bool dfs(int i, int j, int diff) {
        int key = val2key(i, j, diff);
        if (cache.count(key)) {
            return false;
        }
        if (i == n && j == m && diff == 0) {
            return true;
        }

        int num = 0, i2 = i;
        while (i2 < n && isdigit(s1[i2])) {
            num = num * 10 + s1[i2] - '0';
            i2++;
            if (dfs(i2, j, diff + num)) {
                return true;
            }
        }
        num = 0, i2 = j;
        while (i2 < m && isdigit(s2[i2])) {
            num = num * 10 + s2[i2] - '0';
            i2++;
            if (dfs(i, i2, diff - num)) {
                return true;
            }
        }

        if (diff > 0 && !isdigit(s2[j]) && dfs(i, j + 1, diff - 1)) {
            return true;
        } else if (diff < 0 && !isdigit(s1[i]) && dfs(i + 1, j, diff + 1)) {
            return true;
        } else if (!isdigit(s1[i]) && !isdigit(s2[j]) && s1[i] == s2[j] && dfs(i + 1, j + 1, diff)) {
            return true;
        }

        cache.insert(key);
        return false;
    }
public:
    bool possiblyEquals(string s1, string s2) {
        n = s1.size(), m = s2.size();
        this->s1 = move(s1);
        this->s2 = move(s2);
        return dfs(0, 0, 0);
    }
};

#ifdef _DEBUG
/*
internationalization
i18n

true
*/
int main() {
    string a, b;
    while (cin >> a >> b) {
        Solution sol;
        cout << sol.possiblyEquals(a, b) << endl;
    }
    return 0;
}
#endif
