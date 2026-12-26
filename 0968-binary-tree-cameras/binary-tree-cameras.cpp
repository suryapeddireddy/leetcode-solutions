class Solution {
public:
    int minCameraCover(TreeNode* root) {
        map<pair<TreeNode*,int>,int>dp;
        const int INF=1e9;

        auto dfs=[&](auto &self,TreeNode* r, int t)->int{
            if(!r)return (t==1) ? INF : 0;
            if(dp.count({r,t}))return dp[{r,t}];

            int op1=1+self(self,r->right,0)+self(self,r->left,0);
            if(t==1)return dp[{r,t}]=op1;

            if(t==0){
                int op2=self(self,r->right,2)+self(self,r->left,2);
                return dp[{r,t}]=min(op1,op2);
            }

            int op2=self(self,r->right,1)+self(self,r->left,2);
            int op3=self(self,r->right,2)+self(self,r->left,1);
            int op4=self(self,r->right,1)+self(self,r->left,1);
            return dp[{r,t}]=min({op1,op2,op3,op4});
        };

        return dfs(dfs,root,2);
    }
};
