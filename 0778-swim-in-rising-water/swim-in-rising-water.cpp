class Solution {
public:
template<typename T>
using min_pq = priority_queue<T, vector<T>, greater<T>>;
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();

        vector<vector<int>> dis(n,vector<int>(m,1e9)),dir={{1,0},{0,1},{0,-1},{-1,0}};
        min_pq<vector<int>>q;
        q.push({grid[0][0],0,0});
        dis[0][0]=grid[0][0];


        while(!q.empty()){
            auto x=q.top(); q.pop();
            for(auto z: dir){
                int r=z[0]+x[1],c=z[1]+x[2];
                if(r>=n || c>=m || min(r,c)<0)continue;
                if(dis[r][c]>max(x[0],grid[r][c])){
                    dis[r][c]=max(x[0],grid[r][c]);
                    q.push({dis[r][c],r,c});
                }
            }

        }

        return dis[n-1][m-1];


        
    }
};