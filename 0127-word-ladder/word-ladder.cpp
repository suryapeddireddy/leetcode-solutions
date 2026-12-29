class Solution {
public:
    int ladderLength(string b, string e, vector<string>& w) {
        int n=b.size(),m=w.size();
        queue<string>q;
        q.push(b);
        int ans=0;
     unordered_set<string>vis,mp;
     for(auto z: w)mp.insert(z);
     
        while(!q.empty()){
            int sz=q.size();
            ans++;
            while(sz--){
                auto x=q.front();
                q.pop();
                vis.insert(x);
                if(x==e)return ans;
                for(int i=0;i<n;i++){
                    char orig=x[i];
                    for(char j='a';j<='z';j++){
                        x[i]=j;
                        if(mp.find(x)!=mp.end() && vis.find(x)==vis.end() ){
                            q.push(x);
                        }
                    }
                    x[i]=orig;
                }
                
            }
        }
        return 0;
    }
};