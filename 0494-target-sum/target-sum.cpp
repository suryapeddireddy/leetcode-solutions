class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<unordered_map<int, int>> dp(n + 1);
        dp[n][0] = 1; 

        for (int i = n - 1; i >= 0; i--) {
            for (const auto& [sum, ways] : dp[i + 1]) {
                dp[i][sum + nums[i]] += ways; 
                dp[i][sum - nums[i]] += ways; 
            }
        }
        return dp[0][k];
    }
};