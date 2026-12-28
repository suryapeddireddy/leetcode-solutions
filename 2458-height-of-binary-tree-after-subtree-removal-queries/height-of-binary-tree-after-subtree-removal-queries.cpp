/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
vector<int>tree;
void update(int node, int idx, int val, int st, int en) {
    if (st == en) {
        tree[node] = val;
        return;
    }
    int mid = st + (en - st) / 2;
    if (idx <= mid) update(2 * node, idx, val, st, mid);
    else update(2 * node + 1, idx, val, mid + 1, en);
    tree[node] = max(tree[2 * node], tree[2 * node + 1]);
}

int query(int node, int l, int r, int st, int en) {
    if (l > r || r < st || l > en) return -1;
    if (st >= l && en <= r) return tree[node];
    int mid = st + (en - st) / 2;
    return max(query(2 * node, l, r, st, mid),
               query(2 * node + 1, l, r, mid + 1, en));
}

    vector<int> treeQueries(TreeNode* root, vector<int>& q) {
        vector<int>tin(100001,0);
        int timer=-1;
        unordered_map<int,int>mp1,mp2;
       auto dfs=[&](auto &self , TreeNode*root,int depth)->void{
        if(!root)return;
        timer++;
        tin[timer]=depth;
        mp1[root->val]=timer;
        self(self,root->right,depth+1);
        self(self,root->left,depth+1);
        mp2[root->val]=timer;
       };
       dfs(dfs,root,0);
       int m=tin.size();
       tree.assign(4*m,-1);

       for(int i=0;i<m;i++){
        update(1,i,tin[i],0,m-1);
       }

       vector<int> ans((int)q.size());

       for(int j=0;j<q.size();j++){
        int val=q[j];
        int l=mp1[val],r=mp2[val];
        int op1=query(1,0,l-1,0,m-1),op2=query(1,r+1,m-1,0,m-1);
        ans[j]=max(op1,op2);
       }

       return ans;






    }
};