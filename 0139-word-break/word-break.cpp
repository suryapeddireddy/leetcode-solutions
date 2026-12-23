class Solution {
public:
    bool wordBreak(string s, vector<string>& d) {
        unordered_set<string>st(d.begin(),d.end());
        int n=s.size();
        int dp[n+1]; memset(dp,0,sizeof(dp));
        dp[n]=1;
        for(int i=n-1;i>=0;i--){
        for(int j=i; j<n;j++){
        if(st.find(s.substr(i,j-i+1))!=st.end())dp[i]|=dp[j+1];
        }
        }
     return dp[0]>0;
    }
};