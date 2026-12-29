class Solution {
public:
    template<typename T>
    using min_pq = priority_queue<T, vector<T>, greater<T>>;
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto &t: times)adj[t[0]].push_back({t[1],t[2]});

        vector<int>dis(n+1,1e9);
        dis[k]=0;
        min_pq<pair<int,int>>pq;
        pq.push({0,k}); // min_d, node

        while(!pq.empty()){
            auto cur=pq.top(); pq.pop();
            if(cur.first>dis[cur.second])continue;
            for(auto z: adj[cur.second]){
                if(dis[z.first]>cur.first+z.second){
                    dis[z.first]=cur.first+z.second;
                    pq.push({dis[z.first],z.first});
                }
            }
        }

        int ans=0;
        for(int i=1;i<=n;i++)ans=max(ans,dis[i]);

        return ans==1e9 ? -1 : ans;
    }
};
