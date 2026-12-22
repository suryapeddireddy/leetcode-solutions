class Solution {
public:
    int minDistance(string s, string t) {
     int n=s.size(),m=t.size();
     long long dp[n+1][m+1]; memset(dp,0,sizeof(dp));
    
    for(int i=0;i<=n;i++)dp[i][m]=n-i;
    for(int j=0;j<=m;j++)dp[n][j]=m-j;

      for(int i=n-1;i>=0; i--){
     for(int j=m-1;j>=0;j--){
        if(s[i]==t[j]){
        dp[i][j]=dp[i+1][j+1];
        continue;
        }
     // insert a character before i
     dp[i][j]=dp[i][j+1]+1;
     //delete character i
     dp[i][j]=min(dp[i+1][j]+1,dp[i][j]);
      //replace character
      dp[i][j]=min(dp[i+1][j+1]+1,dp[i][j]);
     }
      }

      return dp[0][0];
    }
};