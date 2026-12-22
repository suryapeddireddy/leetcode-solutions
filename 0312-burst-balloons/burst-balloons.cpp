class Solution {
public:
    int f(vector<int>& arr, int l, int r, vector<vector<int>>& dp) {
        if (l > r) return 0; 
        if (dp[l][r] != -1) return dp[l][r];

        int best = 0;
        for (int k = l; k <= r; k++) {
            int coins = arr[l - 1] * arr[k] * arr[r + 1]   + f(arr, l, k - 1, dp) + f(arr, k + 1, r, dp);            
            best = max(best, coins);
        }
        return dp[l][r] = best;
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr = {1};
        for (int x : nums) arr.push_back(x);
        arr.push_back(1);

        vector<vector<int>> dp(n + 2, vector<int>(n + 2, -1));
        return f(arr, 1, n, dp);
    }
};