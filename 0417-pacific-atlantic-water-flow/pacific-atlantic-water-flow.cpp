class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size(), m = heights[0].size();
        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        vector<vector<int>> vis(n, vector<int>(m, 0));
        vector<vector<int>> ans;
        int a = 0, b = 0, id = 0;

        auto check = [&](int x, int y) {
            return min(x, y) >= 0 && x < n && y < m;
        };

        auto dfs = [&](auto& self, int i, int j) -> void {
            vis[i][j] = id;
            if (j == m - 1 || i == n - 1) a = 1;
            if (j == 0 || i == 0) b = 1;
            if (a & b) return;
            for (auto z : dir) {
                int x = z[0] + i, y = z[1] + j;
                if (check(x, y) && vis[x][y] != id && heights[x][y] <= heights[i][j])
                    self(self, x, y);
            }
        };

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                a = 0, b = 0, id++;
                dfs(dfs, i, j);
                if (a & b) ans.push_back({i, j});
            }
        }

        return ans;
    }
};
