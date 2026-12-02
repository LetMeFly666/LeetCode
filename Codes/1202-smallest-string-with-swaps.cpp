/*
 * @Author: LetMeFly
 * @Date: 2026-12-02 21:37:14
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-02 21:55:33
 */
#ifdef _DEBUG
#include "_[1,2]toVector.h"
#endif

class Solution {
private:
    void sort(string& s, vector<int> group) {
        string tmp;
        tmp.reserve(group.size());
        for (int i : group) {
            tmp.push_back(s[i]);
        }
        ranges::sort(tmp);
        ranges::sort(group);
        for (int i : group) {
            s[i] = tmp[i];
        }
        for (int t : group) {
            cout << t << ' ';
        }
        puts("");
    }
public:
    string smallestStringWithSwaps(string& s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> graph[n];
        for (vector<int>& p : pairs) {
            graph[p[0]].push_back(p[1]);
            graph[p[1]].push_back(p[0]);
        }
        vector<bool> visited(n);
        for (int i = 0, n = s.size(); i < n; i++) {
            if (visited[i]) {
                continue;
            }
            vector<int> group;
            group.push_back(i);
            visited[i] = true;
            queue<int> q;
            q.push(i);
            while (q.size()) {
                int a = q.front();
                q.pop();
                for (int b : graph[a]) {
                    if (!visited[b]) {
                        q.push(b);
                        visited[b] = true;
                        group.push_back(b);
                    }
                }
            }
            sort(s, group);
        }
        return s;
    }
};
