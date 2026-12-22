class Solution {
public:
    bool check(int i, int j, int n, int m) {
        return i < 0 || j < 0 || i >= n || j >= m;
    }

    int dfs(int i, int j, int n, int m,
            const vector<vector<int>>& matrix,
            vector<vector<int>>& dp) {
        if (dp[i][j] != -1) return dp[i][j];

        static constexpr int dir[4][2] = {{-1, 0}, {0, 1}, {0, -1}, {1, 0}};
        int ans = 0;

        for (const auto& d : dir) {
            int x = i + d[0], y = j + d[1];
            if (!check(x, y, n, m) && matrix[i][j] < matrix[x][y]) {
                ans = max(ans, dfs(x, y, n, m, matrix, dp) + 1);
            }
        }
        return dp[i][j] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;

        int n = matrix.size(), m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                ans = max(ans, dfs(i, j, n, m, matrix, dp));
            }
        }
        return ans + 1;
    }
};