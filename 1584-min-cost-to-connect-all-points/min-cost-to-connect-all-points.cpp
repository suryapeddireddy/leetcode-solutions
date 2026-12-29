class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& p) {
        int n=p.size();
        vector<vector<int>>v;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int score=abs(p[i][0]-p[j][0])+abs(p[i][1]-p[j][1]);
                v.push_back({score,i,j});
            }
        }
        // select top n-1

        vector<int>par(n,0);
        for(int i=0;i<n;i++)par[i]=i;


        auto find=[&](this auto&self, int x)->int{
            if(par[x]==x)return x;
            par[x]=self(par[x]);
            return par[x];
        };
        sort(v.begin(),v.end());
        int ans=0,ct=0;
        for(auto z: v){
            int score=z[0],i=z[1],j=z[2];
            int p1=find(i),p2=find(j);

            if(p1==p2)continue;
            par[p1]=p2;
            ans+=score; ct++;
            if(ct==n-1)break;
        }
        return ans;
    }
};