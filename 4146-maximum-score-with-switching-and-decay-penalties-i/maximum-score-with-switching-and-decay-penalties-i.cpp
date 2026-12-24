class Solution {
public:

long long f( vector<vector<vector<long long>>>&dp, vector<vector<int>>& e, vector<vector<int>>& tc, vector<int>& d , int i, int prev, int k){
int n=e.size();
if(i==n)return 0;
if(dp[i][prev][k]!=-1e15)return dp[i][prev][k];
long long ans=-1e15;
for(int j=0;j<=2;j++){
if(j==prev){
ans=max(ans, f(dp,e,tc,d,i+1,prev,k+1)+(1ll)*e[i][j]-k*d[j]);
}
else ans=max(ans, f(dp,e,tc,d,i+1,j,1)+(1ll)*e[i][j]-tc[prev][j]);
}
return dp[i][prev][k]=ans;
}
    long long maxScore(vector<vector<int>>& e, vector<vector<int>>& tc, vector<int>& d) {
    // at each step we can choose bw [0 2] i 1 n-1 
    // step 0 is freee
    // dp(i,sp) x!=sp
    // i>0 dp(i,sp,k)=max(dp(i+1,x,1)-tc[sp][x],dp(i+1,sp,k+1)-k*decay[sp])+e[i][sp]   

    long long n=e.size();
   vector<vector<vector<long long>>> dp(n+1,vector<vector<long long >>(3,vector<long long>(n+1,-1e15)));
  long long a=f(dp,e,tc,d,1,0,1)+e[0][0],b=f(dp,e,tc,d,1,1,1)+e[0][1],c=f(dp,e,tc,d,1,2,1)+e[0][2];
  return max({a,b,c});
    }
};