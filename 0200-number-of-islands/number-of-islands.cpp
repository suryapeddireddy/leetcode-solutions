class Solution {
public:
    vector<vector<int>> dir = {{1, 0}, {0, 1}, {0, -1}, {-1, 0}};

    void f(int i, int j, vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        grid[i][j] = '0';
        for (auto z : dir) {
            auto x = i + z[0], y = j + z[1];
            if (min(x, y) < 0 || x >= n || y >= m) continue;
            if (grid[x][y] == '0') continue;
            f(x, y, grid);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1') {
                    f(i, j, grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};
