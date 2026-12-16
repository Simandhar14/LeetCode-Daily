//cpp
class Solution {
public:
    typedef pair<int, int> p;
    int m, n;
    vector<vector<int>> dir = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
    p solve(int i, int j, vector<vector<int>>& land) {
        int maxi = i;
        int maxj = j;
        land[i][j] = 0;
        for (auto& d : dir) {
            int newi = i + d[0];
            int newj = j + d[1];
            if (newi < 0 || newj < 0 || newi >= m || newj >= n ||
                land[newi][newj] == 0)
                continue;
            p ans = solve(newi, newj, land);
            maxi = max(maxi, ans.first);
            maxj = max(maxj, ans.second);
        }
        return {maxi, maxj};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> result;
        m = land.size();
        n = land[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 0)
                    continue;
                p ans = solve(i, j, land);
                result.push_back({i, j, ans.first, ans.second});
            }
        }
        return result;
    }
};
