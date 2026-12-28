class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size(), m = board[0].size();
        vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        auto check = [&](int x, int y) {
            return min(x, y) >= 0 && x < n && y < m;
        };

        auto dfs = [&](auto& self, int i, int j) -> void {
            board[i][j] = '#';
            for (auto z : dir) {
                int x = z[0] + i, y = z[1] + j;
                if (check(x, y) && board[x][y] == 'O')
                    self(self, x, y);
            }
        };

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if ((i == 0 || i == n - 1 || j == 0 || j == m - 1) && board[i][j] == 'O')
                    dfs(dfs, i, j);
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == 'O') board[i][j] = 'X';
                else if (board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};
