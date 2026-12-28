class Solution {
public:
vector<vector<int>> dir={{0 ,1} , {1 ,0} , {0 ,-1} ,{-1 ,0}};
bool check(int i , int j , int n , int m){
return i<0 || j<0 || i>=n || j>=m;
}
void f(vector<vector<char>>& v , int i, int j){
int n= v.size() ,m=v[0].size();
v[i][j]='-';
for(auto z : dir){
auto x=z[0]+i , y=z[1]+j;
if(check(x , y , n , m))continue;
if(v[x][y]=='O'){
f(v , x ,y);
}
}
}
    void solve(vector<vector<char>>& v) {
    int n= v.size() ,m=v[0].size();
    for(int i=0 ;i<n;i++){
    if(v[i][0]=='O'){
    f(v , i , 0);
    }
    }
    for(int i=0 ;i<n;i++){
    if(v[i][m-1]=='O'){
    f(v , i , m-1);
    }
    }
    for(int j=0 ;j<m;j++){
    if(v[0][j]=='O'){
    f(v , 0 , j);
    }
    }
    for(int j=0 ;j<m;j++){
    if(v[n-1][j]=='O'){
    f(v , n-1 , j);
    }
    }
    for(int i=0 ;i<n;i++)
    for(int j=0 ;j<m ;j++){
    if(v[i][j]=='O')v[i][j]='X';
    if(v[i][j]=='-')v[i][j]='O';
    }
    }
};