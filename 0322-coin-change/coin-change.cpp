class Solution {
public:
    int coinChange(vector<int>& nums, int k) {
        int n = nums.size();
        int INF = k + 1;
        vector<vector<int>> dp(n + 1, vector<int>(k + 1, INF));
        for (int i = 0; i <= n; i++) dp[i][0] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = k; j > 0; j--) {
                int x = nums[i];
                while (j >= x) {
                    dp[i][j] = min(dp[i][j], (x / nums[i]) + dp[i + 1][j - x]);
                    x += nums[i];
                }
                dp[i][j] = min(dp[i][j], dp[i + 1][j]);
            }
        }

        return dp[0][k] > k ? -1 : dp[0][k];
    }
};