class Solution {
public:
    vector<int> tree;

    void update(int node, int idx, int val, int st, int en) {
        if (st == en) {
            tree[node] = val;
            return;
        }
        int mid = st + (en - st) / 2;
        if (mid >= idx) update(2 * node, idx, val, st, mid);
        else update(2 * node + 1, idx, val, mid + 1, en);
        tree[node] = tree[2 * node] ^ tree[2 * node + 1];
    }

    int query(int node, int l, int r, int st, int en) {
        if (l > r || r < st || en < l) return 0;
        if (l <= st && en <= r) return tree[node];
        int mid = st + (en - st) / 2;
        int x = query(2 * node, l, r, st, mid);
        int y = query(2 * node + 1, l, r, mid + 1, en);
        return x ^ y;
    }

    int minimumScore(vector<int>& nums, vector<vector<int>>& edges) {
        int n = nums.size();
        vector<vector<int>> adj(n);
        for (auto& z : edges) {
            adj[z[0]].push_back(z[1]);
            adj[z[1]].push_back(z[0]);
        }

        vector<int> tin(n);
        int timer = -1;
        unordered_map<int, int> mp2; // maps node r -> tout index

        auto dfs = [&](auto& self, int r, int p) -> void {
            timer++;
            tin[timer] = r;
            for (auto z : adj[r]) {
                if (z == p) continue;
                self(self, z, r);
            }
            mp2[r] = timer;
        };
        dfs(dfs, 0, -1);

        tree.assign(4 * n, 0);
        for (int i = 0; i < n; i++) {
            update(1, i, nums[tin[i]], 0, n - 1);
        }

        int ans = 1e9, tot_xor = 0;
        for (int i = 0; i < n; i++) tot_xor ^= nums[i];

        auto findxor = [&](int i) -> int {
            int j = mp2[tin[i]];
            return query(1, i, j, 0, n - 1);
        };

        for (int i = 1; i < n; i++) {
            int xor1 = findxor(i);
            int end_i = mp2[tin[i]];

            // 1. j is inside i's subtree: [i + 1, end_i]
            for (int j = i + 1; j <= end_i; j++) {
                int xor2 = findxor(j);
                int rem = xor1 ^ xor2;
                int xor3 = tot_xor ^ xor1;
                ans = min(ans, max({xor2, rem, xor3}) - min({xor2, rem, xor3}));
            }

            // 2. j is outside i's subtree: [end_i + 1, n - 1]
            for (int j = end_i + 1; j < n; j++) {
                int xor2 = findxor(j);
                int xor3 = tot_xor ^ xor1 ^ xor2;
                ans = min(ans, max({xor1, xor2, xor3}) - min({xor1, xor2, xor3}));
            }
        }

        return ans;
    }
};
