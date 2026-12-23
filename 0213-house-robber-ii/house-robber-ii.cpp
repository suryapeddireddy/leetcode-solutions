class Solution {
public:
    int rob(vector<int>& nums) {
     int n=nums.size();  if(n==1)return nums[0];
     // dp of i,t,x
     // dp[i][0]=max x+dp[i+1][1],dp[i+1][x] dp[i][1]=dp[i+1][0]   
     // pick 0th  x=1, then i==n-1 cant pick
     int dp[n+1][2][2]; memset(dp,0,sizeof(dp));
    for(int i=n-1;i>=0;i--){ int x=nums[i];
    if(i!=0){
        dp[i][0][1]=max(x+dp[i+1][1][1],dp[i+1][0][1]);
        if(i!=n-1)
        dp[i][1][1]=dp[i+1][0][1];
    }
    if(i!=n-1){    
    dp[i][0][0]=max(x+dp[i+1][1][0],dp[i+1][0][0]);
    if(i!=0)
    dp[i][1][0]=dp[i+1][0][0];
    }
    } 
  int l=dp[0][0][0],r=max(dp[1][0][1],dp[1][1][1]);
  return max(l,r);
  }
};