class Solution {
public:
    #define ll long long
    long long findPermutationDifference(string s, string t) {
        ll ans=0,n=s.size(),m=t.size();
        unordered_map<char,vector<int>>mp1;
        for(int i=0;i<n;i++)mp1[s[i]].push_back(i);

        for(int j=m-1;j>=0;j--){
            auto x=mp1[t[j]].back();
            mp1[t[j]].pop_back();
            ans+=abs(x-j);
        }
        return ans;
    }
};