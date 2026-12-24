class Solution {
public:
    unordered_map<TreeNode*, int> d;
    unordered_map<TreeNode*, TreeNode*> par;

    void dfs(TreeNode* root, TreeNode* parent) {
        d[root] = d[parent] + 1;
        par[root] = parent;
if (root->left) dfs(root->left, root);
if (root->right) dfs(root->right, root);
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (!root) return nullptr;
        dfs(root, root);
while (d[p] > d[q]) p = par[p];
while (d[q] > d[p]) q = par[q];

        while (p != q) { p = par[p];q = par[q];
        }
        return p;
    }
};
