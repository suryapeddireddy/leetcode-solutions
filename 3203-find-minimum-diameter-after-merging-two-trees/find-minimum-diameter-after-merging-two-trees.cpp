class Solution {
public:
pair<int,int> solve(vector<vector<int>>& edges){

int n=edges.size()+1;
vector<int>adj[n];

for(auto z: edges){
adj[z[0]].push_back(z[1]);
adj[z[1]].push_back(z[0]);
}

vector<int> l1(n,0),l2(n,0),best(n,-1);

auto dfs1=[&](auto &self, int r, int p)->int{

int cur=0;
for(auto z: adj[r]){

if(z==p)continue;

cur=1+self(self,z,r);

if(cur>l1[r]){
   l2[r]=l1[r];
   l1[r]=cur;
   best[r]=z;
}

else if(cur>l2[r])
   l2[r]=cur;
}

return l1[r];
};

dfs1(dfs1,0,-1);

int dia=0,len=INT_MAX;

auto dfs2=[&](auto &self, int r, int p, int x)->void{

dia=max(dia,l1[r]+max(l2[r],x));

len=min(len, max(l1[r],x));

for(auto z : adj[r]){
if(z==p)continue;

int next_best=max(x,(z==best[r] ? l2[r] : l1[r]))+1;

self(self,z,r, next_best);
}

};

dfs2(dfs2,0,-1,0);

return {dia,len};
}
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {

    auto [d1,l1]=solve(edges1);
    auto [d2,l2]=solve(edges2);

    return max({d1,d2, l1+l2+1});
    }
};
