class Solution {
public:
    int longestPath(vector<int>& par, string s) {

    int n=s.size();
    vector<int>adj[n];
    vector<int>l1(n,0),l2(n,0),best(n,-1);

    for(int i=0;i<n; i++){
     if(par[i]==-1)continue;
     adj[i].push_back(par[i]);
     adj[par[i]].push_back(i);
    }

     auto dfs1=[&](auto &self, int r,int p)->int{

       for(auto z: adj[r]){
         if(z==p)continue;
         int len=self(self,z,r);
         if(s[r]==s[z])continue;
         if(len>l1[r]){
          l2[r]=l1[r];
          l1[r]=len;
          best[r]=z;
         }
         else if(len>l2[r])l2[r]=len;
       }

       return l1[r]+1;
     };
     
    dfs1(dfs1,0,-1);

     int ans=0;


     auto dfs2=[&](auto &self, int r, int p, int x)->void{
        
      ans=max({ans,l1[r]+l2[r]+1,l1[r]+x+1});

      for(auto z: adj[r]){
         if(z==p)continue;
         int use=(z==best[r]) ? l2[r] : l1[r];
         int next_best=(s[r]==s[z]) ? 0 : max(x,use)+1;
         self(self, z,r, next_best);
      }
    
     };

    dfs2(dfs2,0,-1,0);

    return ans;

    }
};
