class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();

        queue<pair<int, int>> q;
        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int fresh = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) q.push({i, j});
                else if (grid[i][j] == 1) fresh++;
            }
        }

        if (fresh == 0) return 0;

        int ans = 0;
        while (q.size()) {
            int sz = q.size();
            bool rotted = false;
            while (sz--) {
                auto [r, c] = q.front();
                q.pop();
                for (auto z : dir) {
                    int x = r + z[0], y = c + z[1];
                    if (min(x, y) < 0 || x >= n || y >= m) continue;
                    if (grid[x][y] == 1) {
                        grid[x][y] = 2;
                        fresh--;
                        rotted = true;
                        q.push({x, y});
                    }
                }
            }
            if (rotted) ans++;
        }

        return fresh == 0 ? ans : -1;
    }
};
