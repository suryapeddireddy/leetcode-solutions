class Solution {
public:
    int trap(vector<int>& h) {
    int n=h.size();
    auto l=h , r=h;
    stack<int> st;
    for(int i=1 ;i<n ;i++){
    l[i]=max(l[i], l[i-1]);
    }
    
    for(int i=n-2 ; i>=0 ;i--){
    r[i]=max(r[i], r[i+1]);
    }
    
    int ans=0;
    for(int i=0 ;i<n; i++){
    ans+=max(min(l[i], r[i])-h[i] ,0);
    }
    return ans;
    }
};