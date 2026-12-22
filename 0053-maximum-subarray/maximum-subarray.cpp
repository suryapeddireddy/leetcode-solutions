class Solution {
public:
    int maxSubArray(vector<int>& nums) {
     int ans=-1e8,sum=0;
     for(auto z: nums){
     sum+=z;
     ans=max(ans, sum);
     sum=max(sum,0);
     }   
return ans;
    }
};