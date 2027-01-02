class Solution {
public:
    int largestPathValue(string c, vector<vector<int>>& e) {
        int n = c.size();
        vector<vector<int>> adj(n);
        vector<int> deg(n, 0);
        
        for (auto& z : e) {
            adj[z[0]].push_back(z[1]);
            deg[z[1]]++;
        }

        queue<int> q;
        vector<array<int, 26>> dp(n, array<int, 26>{}); // Zero-initialized safely
        
        for (int i = 0; i < n; i++) {
            if (deg[i] == 0) {
                q.push(i);
                dp[i][c[i] - 'a'] = 1;
            }
        }

        int visited = 0, ans = 0;
        while (!q.empty()) {
            int x = q.front();
            q.pop();
            visited++;
            
            ans = max(ans, *max_element(dp[x].begin(), dp[x].end()));
            
            for (int z : adj[x]) {
                for (int j = 0; j < 26; j++) {
                    int add = (j == c[z] - 'a') ? 1 : 0;
                    dp[z][j] = max(dp[z][j], dp[x][j] + add);
                }
                if (--deg[z] == 0) {
                    q.push(z);
                }
            }
        }

        return visited == n ? ans : -1;
    }
};
