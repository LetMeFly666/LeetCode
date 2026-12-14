#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    int n, m;

    void found(vector<vector<int>>& land, int x, int y, vector<vector<int>>& ans) {
        int x2 = x, y2 = y;
        while (x2 + 1 < n && land[x2 + 1][y]) {
            x2++;
        }
        while (y2 + 1 < m && land[x][y2 + 1]) {
            y2++;
        }
        ans.push_back({x, y, x2, y2});
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        n = land.size(), m = land[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] && (
                    (!i || !land[i - 1][j]) ||
                    (!j || !land[i][j - 1])
                )) {
                    found(land, i, j, ans);
                }
            }
        }
        return ans;
    }
};
