class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& in) {
        sort(in.begin(),in.end(),[&](vector<int> a,vector<int>b){
        if(a[0]==b[0])return a[1]<b[1];
        return a[0]<b[0];
        });
        int n=in.size();
int ans=0,st=in[0][0],en=in[0][1];
 for(int i=1;i<n;i++){
  if(in[i][0]>=en){
  en=max(en,in[i][1]);
  }
  else{
  ans++;
  en=min(en,in[i][1]);
  }
 }
  return ans;
    }
};