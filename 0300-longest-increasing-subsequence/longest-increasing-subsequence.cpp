class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
    vector<int> v;
    for(auto z :nums){
    auto it=lower_bound(v.begin() , v.end() , z);
    if(it==v.end()){
    v.push_back(z);
    }
    else {
    v[it-v.begin()]=z;
    }
    }
    return (int)v.size();
    }
};