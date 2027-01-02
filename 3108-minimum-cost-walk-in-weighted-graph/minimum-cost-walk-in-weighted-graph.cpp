class Solution {
public:
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
        vector<int> par(n), comp_and(n, -1); 
        iota(par.begin(), par.end(), 0);

        auto find = [&](this auto& self, int x) -> int {
            if (par[x] == x) return x;
            return par[x] = self(par[x]);
        };

        for (auto& e : edges) {
            int p1 = find(e[0]);
            int p2 = find(e[1]);
            int w = e[2];

            if (p1 != p2) {
                par[p2] = p1;
                comp_and[p1] &= comp_and[p2] & w;
            } else {

                comp_and[p1] &= w;
            }
        }

        vector<int> ans;
        ans.reserve(query.size());

        for (auto& q : query) {
            int s = q[0], t = q[1];
            if (s == t) {
                ans.push_back(0); 
            } else if (find(s) != find(t)) {
                ans.push_back(-1);
            } else {
                ans.push_back(comp_and[find(s)]);
            }
        }

        return ans;
    }
};
