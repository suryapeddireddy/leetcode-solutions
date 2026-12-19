class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
     auto pre=nums; auto suf=nums;
     for(int i=1; i<n; i++)pre[i]*=pre[i-1];
     vector<int>ans(n);ans[n-1]=pre[n-2];
     for(int i=n-2;i>=0; i--){
     suf[i]*=suf[i+1];
     ans[i]=(i>0? pre[i-1]: 1)*suf[i+1];
     }
return ans;
    }
};