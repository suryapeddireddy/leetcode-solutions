class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int sufMax = 0, ans = 0;

        for (int i = n - 1; i >= 0; i--) {
            ans = max(ans, sufMax - prices[i]);
            sufMax = max(sufMax, prices[i]);
        }

        return ans;
    }
};