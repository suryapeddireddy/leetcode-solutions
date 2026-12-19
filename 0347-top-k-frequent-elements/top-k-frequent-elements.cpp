class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(auto z : nums)mp[z]++;
        vector<vector<int>>fq(n+1);
        for(auto z: mp){
        fq[z.second].push_back(z.first);
        }
        vector<int>ans;
       for(int j=n; j>=1 ; j--){
       while(!fq[j].empty() && k>0){
        ans.push_back(fq[j].back());
        fq[j].pop_back(); k--;
       }
       }
       return ans;
    }
};