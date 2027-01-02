class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& e, vector<int>& time) {
        vector<int>adj[n+1];
        vector<int>deg(n+1,0),dp(n+1,0);

        for(auto z: e){
            adj[z[0]].push_back(z[1]);
            deg[z[1]]++;
        }
        queue<int>q;
        for(int i=1;i<=n;i++){
            if(deg[i]==0){
                q.push(i);
                dp[i]=time[i-1];
            }
        }

        while(!q.empty()){
            int sz=q.size();
            while(sz--){
                auto x=q.front();
                q.pop();
                for(auto z: adj[x]){
                    dp[z]=max(dp[z],dp[x]+time[z-1]);
                    deg[z]--;
                    if(deg[z]==0)q.push(z);
                }
            }

        }
        return *max_element(dp.begin(),dp.end());
        

    }
};