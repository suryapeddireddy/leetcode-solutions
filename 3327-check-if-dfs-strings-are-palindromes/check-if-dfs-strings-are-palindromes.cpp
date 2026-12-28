class Solution {
public:
    vector<bool> findAnswer(vector<int>& parent, string s) {

        int n=s.size();
        vector<int>adj[n];
        for(int i=1;i<n;i++){
            adj[parent[i]].push_back(i);
        }

        int timer=-1;
        vector<int>tin(n);
        string flat(n,' ');
        unordered_map<int,int>mp1,mp2;
        auto dfs=[&](auto &self, int r, int p)->void{
            mp1[r]=timer+1;
            for(auto z: adj[r]){
                if(z==p)continue;
                self(self, z,r);
            }
            timer++;
            tin[timer]=r;
            flat[timer]=s[r];
            mp2[r]=timer;
        };
        dfs(dfs,0,-1);

        const long long M1=1e9+7,B1=31,M2=1e9+9,B2=37;
        vector<long long>pw1(n+1,1),pref1(n+1,0),suff1(n+2,0);
        vector<long long>pw2(n+1,1),pref2(n+1,0),suff2(n+2,0);
        for(int i=0;i<n;i++){
            int v=flat[i]-'a'+1;
            pw1[i+1]=(pw1[i]*B1)%M1;
            pref1[i+1]=(pref1[i]*B1+v)%M1;
            pw2[i+1]=(pw2[i]*B2)%M2;
            pref2[i+1]=(pref2[i]*B2+v)%M2;
        }
        for(int i=n-1;i>=0;i--){
            int v=flat[i]-'a'+1;
            suff1[i+1]=(suff1[i+2]*B1+v)%M1;
            suff2[i+1]=(suff2[i+2]*B2+v)%M2;
        }
        auto isPal=[&](int l, int r)->bool{
            int len=r-l+1;
            long long h1=(pref1[r+1]-pref1[l]*pw1[len]%M1+M1)%M1;
            long long r1=(suff1[l+1]-suff1[r+2]*pw1[len]%M1+M1)%M1;
            long long h2=(pref2[r+1]-pref2[l]*pw2[len]%M2+M2)%M2;
            long long r2=(suff2[l+1]-suff2[r+2]*pw2[len]%M2+M2)%M2;
            return h1==r1 && h2==r2;
        };

        vector<bool>ans(n,false);
        for(int i=0;i<n; i++){
            int node=tin[i];
            int st=mp1[node],en=mp2[node];
            if(isPal(st,en))ans[node]=true;
        }
        return ans;
    }
};
