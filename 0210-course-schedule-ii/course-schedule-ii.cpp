class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& e) {
        vector<int> deg(n, 0);
        vector<vector<int>> adj(n);
        for (auto& z : e) {
            adj[z[1]].push_back(z[0]);
            deg[z[0]]++;
        }

        vector<int> vis(n, 0);
        vector<int> order;

        auto dfs = [&](this auto& self, int r) -> bool {
            vis[r] = 1;
            for (int z : adj[r]) {
                if (vis[z] == 1) return false;
                if (vis[z] == 0 && !self(z)) return false;
            }
            vis[r] = 2;
            order.push_back(r);
            return true;
        };

        for (int i = 0; i < n; i++) {
            if (deg[i] == 0 && !dfs(i)) {
                return {};
            }
        }

        if (order.size() != n) {
            return {};
        }

        reverse(order.begin(), order.end());
        return order;
    }
};
