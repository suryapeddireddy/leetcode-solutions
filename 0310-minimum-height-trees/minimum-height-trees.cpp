class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& e) {
      if(n==1)return {0};
      vector<int>adj[n];
      vector<int>deg(n,0);
      for(auto z: e){
        adj[z[0]].push_back(z[1]);
        adj[z[1]].push_back(z[0]);
        deg[z[0]]++;
        deg[z[1]]++;
      }

      queue<int>q;  
       
      for(int i=0;i<n;i++)
      if(deg[i]==1)q.push(i);

      int rem=n;

      while(rem>2){
        int sz=q.size();
        rem-=sz;
        while(sz--){
          auto x=q.front(); q.pop();
          deg[x]--;
          for(auto z: adj[x]){
              deg[z]--;
              if(deg[z]==1)q.push(z);
          }
        }
      }

      vector<int>v;
      while(q.size()){
        v.push_back(q.front());
        q.pop();
      }
      return v;

    }
};
