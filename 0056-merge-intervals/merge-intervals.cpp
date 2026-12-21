class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& in) {
        sort(in.begin(),in.end());
        int n=in.size();
        int x=in[0][0],y=in[0][1];
        vector<vector<int>> ans;
        for(int i=0;i<n; i++){
        if(in[i][0]>y){
        ans.push_back({x,y});
        x=in[i][0],y=in[i][1];
        }
        else{
        y=max(in[i][1],y);
        }
        }
        ans.push_back({x,y});
        return ans;
    }
};