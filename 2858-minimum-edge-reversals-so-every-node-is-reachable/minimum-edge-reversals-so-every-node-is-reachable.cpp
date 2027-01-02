class Solution {
public:
    vector<int> minEdgeReversals(int n, vector<vector<int>>& e) {
        vector<pair<int,int>>adj[n];
        for(auto z: e){
            adj[z[0]].push_back({z[1],0});
            adj[z[1]].push_back({z[0],+1});
        }
        vector<int>dp(n,0),ans(n,0);
        auto dfs=[&](this auto & self, int r, int p)->void{

            for(auto z : adj[r]){
                if(z.first==p)continue;
                self(z.first,r);
                dp[r]+=dp[z.first]+z.second;
            }
            return;

                };
                dfs(0,-1);
                ans[0]=dp[0];

        auto dfs1=[&](this auto &self, int r, int p, int x)->void{

            for(auto z : adj[r]){
                if(z.first==p)continue;
                ans[z.first]=dp[r]-dp[z.first]-(z.second)+(z.second==0 ? 1:0);
                ans[z.first]=ans[z.first]+dp[z.first]+x;
                int nxt=ans[z.first]-dp[z.first];
                self(z.first,r,nxt);
            }
            return;
        };
dfs1(0,-1,0);
return ans;
        
    }
};
