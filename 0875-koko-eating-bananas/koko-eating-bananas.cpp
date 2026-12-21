class Solution {
public:
bool f(vector<int> & v , int k , int h){
   long long sum=0;
for(auto z : v){
sum+=(z/k +(z%k ? 1:0));
}

return sum<=h;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1 , r=1e9;
        int ans=0;
        
        while(l<=r){
         int mid=(l+r)/2;
         if(f(piles , mid , h))r=mid-1 , ans=mid;
         else l=mid+1;
        }
        return ans;
    }
};