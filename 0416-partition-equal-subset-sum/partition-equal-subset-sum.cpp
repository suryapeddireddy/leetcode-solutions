class Solution {
public:
    bool canPartition(vector<int>& nums) {
    int n=nums.size(),s=0;
    for (int x : nums) s += x;
        if (s % 2 != 0) return false;
    unordered_map<int,int>nxt;
    nxt[0]=1;
    for(int i=n-1;i>=0;i--){
        unordered_map<int,int>cur;
    for(auto z : nxt){
    cur[z.first+nums[i]]=1;
    cur[z.first-nums[i]]=1;
    }
    nxt=cur;
    }
    return nxt.count(0);
    }
};