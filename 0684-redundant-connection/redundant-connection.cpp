class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& e) {
        int n=e.size();

        auto check=[&](vector<int> adj[])->bool{
            vector<int>vis(n);
            auto dfs=[&](this auto &self, int r, int p)->bool{
                vis[r]=1;
                for(auto z: adj[r]){
                    if(z==p)continue;
                    if(vis[z]==1 && z!=p)return false;
                    if(vis[z]==0 && !self(z,r))return false;
                }
                vis[r]=2;
                return true;
            };

            for(int i=0;i<n;i++){
                if(vis[i]==0 && !dfs(i,-1))return false;
            }
            return true;
        };

        for(int i=n-1;i>=0;i--){
            //remvoe ith edge
            vector<int>adj[n];
            for(int j=0;j<n;j++){
                if(i==j)continue;
                adj[e[j][0]-1].push_back(e[j][1]-1);
                adj[e[j][1]-1].push_back(e[j][0]-1);
            }
            if(check(adj))return e[i];
        }
        return {};
    }
};
