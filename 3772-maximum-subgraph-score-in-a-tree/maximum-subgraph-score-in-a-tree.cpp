class Solution {
public:
    vector<int> maxSubgraphScore(int n, vector<vector<int>>& e, vector<int>& good) {
        vector<int>adj[n];
        for(auto z: e){
            adj[z[0]].push_back(z[1]);
            adj[z[1]].push_back(z[0]);
        }

        vector<int>sz(n,0);


        auto dfs1=[&](auto &self, int p, int r)->void{
            int sum=0;
            for(auto z: adj[r]){
                if(z==p)continue;
                self(self,r,z);
                if(sz[z]>=0)sum+=sz[z];
            }
            sum+=(good[r]? 1 : -1);
            sz[r]=sum;
        };

        dfs1(dfs1,-1,0);

        auto ans=sz;



        auto dfs2=[&](auto &self, int r, int p, int x)->void{

            ans[r]=max({ans[r],x+ans[r]});

            for(auto z: adj[r]){
                if(z==p)continue;
                int rootval=(good[r]?1:-1),subgraph=max(0,sz[z]);
                int next=x+sz[r]-subgraph;
                next=max(next,0);
                self(self,z,r,next);

            }
        };
        dfs2(dfs2,0,-1,0);
        return ans;
    }
};