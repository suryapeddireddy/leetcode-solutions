class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
     int n=s1.size(),m=s2.size(),k=s3.size();
     if(n+m!=k)return 0;
     bool dp[n+1][m+1]; memset(dp,false,sizeof(dp));
     dp[n][m]=1;
     for(int i=n-1;i>=0;i--){
     if(s3[i+m]==s1[i])dp[i][m]=dp[i+1][m];
     }   
     for(int j=m-1;j>=0;j--){
     if(s3[j+n]==s2[j])dp[n][j]=dp[n][j+1];
     }   
     for(int i=n-1;i>=0;i--){
     for(int j=m-1;j>=0;j--){
     if(s3[(i+j)]==s1[i])dp[i][j]=dp[i+1][j];
     if(s3[i+j]==s2[j])dp[i][j]|=dp[i][j+1];
     }
     }
     return dp[0][0];
    }
};