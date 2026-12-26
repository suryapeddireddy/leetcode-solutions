class Solution {
public:
    int maxKDivisibleComponents(int n, vector<vector<int>>& edges, vector<int>& v, int k) {
      int ans=0;

      vector<int>adj[n];
      for(auto z: edges){
        adj[z[0]].push_back(z[1]);
        adj[z[1]].push_back(z[0]);
      }

      auto dfs=[&](auto &self, int r, int p)->int{
        long long rem=0;
        for(auto z: adj[r]){
            if(z==p)continue;
            int rem_child=self(self, z, r);
            rem+=rem_child;
        }
        rem=(rem+v[r])%k;
        if(rem==0)ans++;
        return rem;
      };

      dfs(dfs,0,-1);

      return ans;
    }
};
