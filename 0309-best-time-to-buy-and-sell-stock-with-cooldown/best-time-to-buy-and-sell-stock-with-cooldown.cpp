class Solution {
public:
    int maxProfit(vector<int>& p) {
        // dpitx
        int n=p.size();
        int dp[n+1][3];
        memset(dp,0,sizeof(dp));
        for(int i=n-1;i>=0;i--){
        dp[i][0]=max(dp[i+1][0],-p[i]+dp[i+1][1]);
        dp[i][1]=max(dp[i+1][2]+p[i],dp[i+1][1]);
        dp[i][2]=dp[i+1][0];
        }
        return dp[0][0];
    }
};