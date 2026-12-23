class Solution {
public:
    int change(int k, vector<int>& c) {
        int n = c.size();
        vector<vector<unsigned long long>> dp(n + 1, vector<unsigned long long>(k + 1, 0));

        for (int i = 0; i <= n; i++) dp[i][0] = 1;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = k; j >= 1; j--) {
                dp[i][j] = dp[i + 1][j];
                long long rem = (long long)j - c[i];
                while (rem >= 0) {
                    dp[i][j] += dp[i + 1][rem];
                    rem -= c[i];
                }
            }
        }
        return (int)dp[0][k];
    }
};