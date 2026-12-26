class Solution {
public:
    int collectTheCoins(vector<int>& c, vector<vector<int>>& e) {
        int n=c.size(),cen=-1;

        vector<int>adj[n];vector<int>deg(n,0),max_d(n,-1);

        for(auto z: e){
            deg[z[0]]++; deg[z[1]]++;
            adj[z[0]].push_back(z[1]);
            adj[z[1]].push_back(z[0]);
        }

        auto findcentre=[&]()->void{
            queue<int>q;
            int rem=n;

            for(int i=0;i<n;i++)if(deg[i]==1 && c[i]==0)q.push(i);

            while(q.size()){
                auto x=q.front(); q.pop();
                deg[x]--;
                rem--;
                for(auto z: adj[x]){
                    if(deg[z]>0){
                        deg[z]--;
                        if(deg[z]==1 && c[z]==0)q.push(z);
                    }
                }
            }

            if(rem==0)return;

            for(int i=0;i<n;i++)if(deg[i]==1)q.push(i);

            while(rem>2){
                int sz=q.size();
                rem-=sz;
                while(sz--){
                    auto x=q.front(); q.pop();
                    deg[x]--;
                    for(auto z: adj[x]){
                        if(deg[z]>0){
                            deg[z]--;
                            if(deg[z]==1)q.push(z);
                        }
                    }
                }
            }

            if(q.size())cen=q.front();
            else for(int i=0;i<n;i++)if(c[i]==1)cen=i;
        };

        findcentre();
        if(cen==-1)return 0;

        auto dfs1=[&](auto &self, int r, int p, int cur_d)->int{
            int best=(c[r]==1) ? cur_d : -1;
            for(auto z: adj[r]){
                if(z==p)continue;
                best=max(best,self(self,z,r,cur_d+1));
            }
            return max_d[r]=best;
        };

        dfs1(dfs1,cen,-1,1);

        int ans=0;

        auto dfs=[&](auto &self, int r, int p, int cur_d)->void{
            for(auto z : adj[r]){
                if(z==p)continue;

                auto len=max_d[z];
                if(len!=-1 && len-cur_d>2){
                    self(self,z,r,cur_d+1);
                    ans+=2;
                }
            }
        };

        dfs(dfs,cen,-1,1);
        return ans;
    }
};
