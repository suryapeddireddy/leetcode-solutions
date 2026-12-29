class Solution {
public:
int f(int mask, int i, vector<int>&need , vector<int>&score, vector<int>&dp){
    int n=score.size(),ans=0;
    if(i==n)return 0;
    if(dp[mask]!=-1)return dp[mask];
    for(int j=0;j<n;j++){
        if((1<<j)&mask)continue;
        if((mask&need[j])!=need[j])continue;
        ans=max(ans , f(mask|(1<<j),i+1,need , score,dp)+(i+1)*score[j]);
    }
    return dp[mask]=ans;
}
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>need(n,0);
        for(auto z: edges){
            need[z[1]]|=(1<<z[0]);
        }
        vector<int>dp(1<<n,-1);

        return f(0, 0 , need, score, dp);
    }
};
