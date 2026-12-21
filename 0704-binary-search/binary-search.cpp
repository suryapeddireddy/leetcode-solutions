class Solution {
public:
    int search(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0,r=n-1;
        while(l<r){
        int m=l+(r-l)/2;
        if(nums[m]<k)l=m+1;
        else r=m;
        }
        return nums[l]==k?l : -1;
    }
};