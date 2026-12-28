class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int ans = 0, ct = 0;

        vector<vector<int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

        auto dfs = [&](auto& self, int i, int j) -> void {
            grid[i][j] = 0;
            ct++;
            for (auto z : dir) {
                int x = i + z[0], y = j + z[1];
                if (min(x, y) < 0 || x >= n || y >= m) continue;
                if (grid[x][y] == 1) {
                    self(self, x, y);
                }
            }
        };

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    ct = 0;
                    dfs(dfs, i, j);
                    ans = max(ans, ct);
                }
            }
        }
        return ans;
    }
};
