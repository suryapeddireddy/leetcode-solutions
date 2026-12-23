class Solution {
public:
    int numDecodings(string s) {
    int n=s.size();
    vector<int>dp(n+1,0); dp[n]=1;
    for(int i=n-1;i>=0;i--){
    int val=0;
    for(int j=i;j<n;j++){
    val=val*10+(s[j]-'0');
    if(val>26 || val==0)break;
    dp[i]+=dp[j+1];
    }
    }
    return dp[0];   
    }
};