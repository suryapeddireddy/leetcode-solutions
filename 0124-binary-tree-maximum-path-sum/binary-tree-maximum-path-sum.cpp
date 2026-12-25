/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *    long long val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
long long ans=INT_MIN;
long long dfs(TreeNode*root){
    if(root==nullptr) return INT_MIN;

    long long l=INT_MIN , r=INT_MIN;

    r=dfs(root->right);
    l=dfs(root->left);

ans=max({ans,l,r,root->val+l,root->val+r,root->val+l+r,(1ll)*root->val});

if(l==INT_MIN && r!=INT_MIN) return max(r+root->val ,(long long) root->val);

if(l!=INT_MIN && r==INT_MIN) return max(l+root->val ,(long long) root->val);

if(l==INT_MIN && r==INT_MIN) return root->val;

return max(l+root->val ,max(root->val+r ,(long long) root->val));
}
    int maxPathSum(TreeNode* root) {
        dfs(root);
        return ans;
    }
};