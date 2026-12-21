class Solution {
    static constexpr int INF = 1e9;
    vector<int> tree;

    void update(int node, int l, int r, int id, int val) {
        if (l == r) {
            tree[node] = min(tree[node], val);
            return;
        }
        int mid = l + (r - l) / 2;
        if (id <= mid) update(2 * node, l, mid, id, val);
        else update(2 * node + 1, mid + 1, r, id, val);
        tree[node] = min(tree[2 * node], tree[2 * node + 1]);
    }

    int query(int node, int l, int r, int st, int en) {
        if (r < st || l > en) return INF;
        if (st <= l && r <= en) return tree[node];
        int mid = l + (r - l) / 2;
        return min(query(2 * node, l, mid, st, en),
                   query(2 * node + 1, mid + 1, r, st, en));
    }

public:
    vector<int> minInterval(vector<vector<int>>& in, vector<int>& q) {
        int n = in.size(), m = q.size();
        vector<pair<int, int>> qu(m);
        for (int j = 0; j < m; j++) qu[j] = {q[j], j};

        sort(in.begin(), in.end());
        sort(qu.begin(), qu.end());

        vector<int> vals;
        vals.reserve(n + m);
        for (auto& z : in) vals.push_back(z[1]);
        for (int x : q) vals.push_back(x);
        sort(vals.begin(), vals.end());
        vals.erase(unique(vals.begin(), vals.end()), vals.end());

        auto getId = [&](int x) {
            return (int)(lower_bound(vals.begin(), vals.end(), x) - vals.begin());
        };

        int o = vals.size();
        tree.assign(4 * o, INF);

        vector<int> ans(m, -1);
        int i = 0;
        for (auto& [x, idx] : qu) {
            while (i < n && in[i][0] <= x) {
                int id = getId(in[i][1]);
                update(1, 0, o - 1, id, in[i][1] - in[i][0] + 1);
                i++;
            }
            int res = query(1, 0, o - 1, getId(x), o - 1);
            if (res != INF) ans[idx] = res;
        }
        return ans;
    }
};