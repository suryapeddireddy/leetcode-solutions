class Solution {
public:
    
    int countGoodNodes(vector<vector<int>>& edges) {
     int n=edges.size()+1;
     vector<int> adj[n];
     
     for(auto z : edges){
     adj[z[0]].push_back(z[1]);
     adj[z[1]].push_back(z[0]);
     }
     

     vector<int>sz(n,0);


     int ans=0;


     auto dfs=[&](auto &self, int r, int p)->int{

       int is=1,cursz=-1;

       for(auto z: adj[r]){

        if(z==p)continue;

        int branch_sz=self(self,z,r); 

        sz[r]+=branch_sz;

        if(cursz==-1)cursz=branch_sz;
        else if(cursz!=branch_sz)is=0;

       }
       ans+=is;
       return sz[r]+1;
     };




     dfs(dfs,0,-1);


     return ans;
    }
};