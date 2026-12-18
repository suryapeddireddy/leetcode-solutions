class Solution {
public:
    bool f(int money , int k , int mid){
     int y=money-8*mid;
     int x=k-mid;
     if(y<0)return 0;
     if(y<x)return 0;
     if(y==4 && x==1)return 0;
     if(x==0 && y!=0)return 0;
    if(y==0 && x!=0)return 0;
     return 1;
    }
    int distMoney(int money, int k) {
        
        if(money<k)return -1;
  //  if(money<8)return 0;
        int l=1 , r=k , ans=0;
        while(l<=r){
        int mid=(l+r)/2;
         if(f(money , k, mid))ans=mid ,l=mid+1;
            else r=mid-1;
        }
        return ans;
    }
};