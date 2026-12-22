class Solution {
public:
    bool isMatch(string s, string p) {
        int n = s.size(), m = p.size();
        vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false));
        dp[n][m] = true; 

       
        for (int i = n; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                bool firstMatch = (i < n) && (s[i] == p[j] || p[j] == '.');

                if (j + 1 < m && p[j + 1] == '*') {
                    // Case 1: skip "x*" completely (0 matches) -> dp[i][j + 2]
                    // Case 2: use "x*" to eat s[i] and STAY on j (1+ matches) -> dp[i + 1][j]
                    dp[i][j] = dp[i][j + 2] || (firstMatch && dp[i + 1][j]);
                } else {
                    // Normal single-character match
                    dp[i][j] = firstMatch && dp[i + 1][j + 1];
                }
            }
        }
        return dp[0][0];
    }
};