class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& in, vector<int>& ni) {
      vector<vector<int>> ans;
     int x=ni[0],y=ni[1];
     for(auto z : in){
     if(z[0]>y){
     ans.push_back({x,y});
      ans.push_back({z[0],z[1]});
      x=1e9,y=1e9;
     }
     else if(z[0]<=x && x<=z[1]){
     x=z[0],y=max(y,z[1]);
     }
     else if(x<=z[0] &&  y>=z[0]){
     y=max(y,z[1]);
     }
     else{
     ans.push_back({z[0],z[1]});
     }
     }
     if(x!=1e9)ans.push_back({x,y});
     return ans;
    }
};