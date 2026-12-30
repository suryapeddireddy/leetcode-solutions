class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, priority_queue<string, vector<string>, greater<string>>> adj;
        for (const auto& t : tickets) {
            adj[t[0]].push(t[1]);
        }

        vector<string> route;
        auto dfs = [&](auto& self, const string& u) -> void {
            auto& pq = adj[u];
            while (!pq.empty()) {
                string v = pq.top();
                pq.pop();
                self(self, v);
            }
            route.push_back(u);
        };

        dfs(dfs, "JFK");
        reverse(route.begin(), route.end());
        return route;
    }
};
