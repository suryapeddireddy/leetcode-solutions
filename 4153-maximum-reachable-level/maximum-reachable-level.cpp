class Solution {
public:
    int maxLevel(int x, int f, int s, int t) {
        int cur=0;
        while(cur<=t){
            if(x<70)cur+=f;
            else if(x>=70)cur+=s;
            if(cur<=t)x++;
        }
        return min(x,100);
    }
};