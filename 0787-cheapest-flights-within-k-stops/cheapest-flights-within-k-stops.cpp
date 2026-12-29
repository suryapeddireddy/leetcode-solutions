class Solution {
public:
template<typename T>
using min_pq = priority_queue<T, vector<T>, greater<T>>;

    int findCheapestPrice(int n, vector<vector<int>>& f, int src, int dst, int k) {
        vector<vector<int>> adj[n];
        vector<vector<int>> dp(n+1, vector<int>(k+2,1e9));
        min_pq<vector<int>>pq;

        for(auto z: f){
            adj[z[0]].push_back({z[1],z[2]});
        }

        dp[src][0]=0;
        pq.push({0,0, src});

        while(!pq.empty()){
            auto cur=pq.top(); pq.pop();

            for(auto z: adj[cur[2]]){
                if(cur[1]+1<=k+1 && dp[z[0]][cur[1]+1]>cur[0]+z[1]){
                    dp[z[0]][cur[1]+1]=cur[0]+z[1];
                    pq.push({dp[z[0]][cur[1]+1],cur[1]+1,z[0]});
                }
            }
        }

        int ans=1e9;
        for(int i=0;i<=k+1;i++)ans=min(ans,dp[dst][i]);

        if(ans==1e9)return -1;
        return ans;

        
    }
};