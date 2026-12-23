class Solution {
public:
    int minCostClimbingStairs(vector<int>& c) {
        int n = c.size();
        // dp[i][1] = min cost from i..n-1 if forced to step on (pay for) i
        // dp[i][0] = min cost from i..n-1 if allowed to step on or skip i
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));

        for (int i = n - 1; i >= 0; i--) {
            dp[i][1] = c[i] + dp[i + 1][0];
            dp[i][0] = min(c[i] + dp[i + 1][0], dp[i + 1][1]);
        }
        return min(dp[0][1], dp[1][1]);
    }
};