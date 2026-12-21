class Solution {
public:
    int singleNumber(vector<int>& nums) {
    int x=0; for(auto z: nums)x^=z;
    return x;    
    }
};