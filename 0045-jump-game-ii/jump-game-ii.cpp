class Solution {
    static constexpr int INF = 1e9;
    vector<int> tree;

    void update(int node, int l, int r, int idx, int val) {
        if (l == r) {
            tree[node] = val;
            return;
        }
        int mid = l + (r - l) / 2;
        if (idx <= mid) update(2 * node, l, mid, idx, val);
        else update(2 * node + 1, mid + 1, r, idx, val);
        tree[node] = min(tree[2 * node], tree[2 * node + 1]);
    }

    int query(int node, int l, int r, int ql, int qr) {
        if (r < ql || l > qr) return INF;
        if (ql <= l && r <= qr) return tree[node];
        int mid = l + (r - l) / 2;
        return min(query(2 * node, l, mid, ql, qr),
                   query(2 * node + 1, mid + 1, r, ql, qr));
    }

public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        tree.assign(4 * n, INF);
        vector<int> dp(n, INF);

        dp[n - 1] = 0;
        update(1, 0, n - 1, n - 1, 0);

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] == 0) continue;
            int r = min(n - 1, i + nums[i]);
            int best = query(1, 0, n - 1, i + 1, r);
            if (best < INF) {
                dp[i] = best + 1;
                update(1, 0, n - 1, i, dp[i]);
            }
        }
        return dp[0];
    }
};