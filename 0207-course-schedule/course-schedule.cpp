class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& e) {
        vector<int> deg(n, 0);
        vector<vector<int>> adj(n);
        for (auto& z : e) {
            adj[z[0]].push_back(z[1]);
            deg[z[1]]++;
        }

        vector<int> vis(n, 0);

        auto dfs = [&](this auto& self, int r) -> int {
            int ans = 1;
            vis[r] = 1;
            for (auto z : adj[r]) {
                if (vis[z] == 1) {
                    return 0;
                }
                if (vis[z] == 0) {
                    ans = min(ans, self(z));
                }
            }
            vis[r] = 2;
            return ans;
        };

        int ans = 1;
        // 1. Start from all roots (deg == 0)
        for (int i = 0; i < n; i++) {
            if (deg[i] == 0) {
                ans = min(ans, dfs(i));
            }
        }

        // 2. Any node still unvisited has no root (must be part of a pure cycle)
        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                return false;
            }
        }

        return ans == 1;
    }
};
