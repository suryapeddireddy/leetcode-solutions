class Solution {
public:
    int minMaxWeight(int n, vector<vector<int>>& e, int threshold) {

        vector<pair<int,int>>adj[n];
        for(auto z: e){
            adj[z[1]].push_back({z[0],z[2]});
        }
        vector<int>dis(n,1e9);
        dis[0]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});

        while(!pq.empty()){
            auto x=pq.top(); pq.pop();
            if(x.first>dis[x.second])continue;
            for(auto z: adj[x.second]){
                if(dis[z.first]>max(x.first,z.second)){
                    dis[z.first]=max(x.first,z.second);
                    pq.push({dis[z.first],z.first});
                }
            }
        }

        int ans=*max_element(dis.begin(),dis.end());
        return ans==1e9 ? -1 : ans;
        
    }
};
