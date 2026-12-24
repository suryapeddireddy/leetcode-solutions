class Solution {
public:
    bool check(TreeNode* s, TreeNode* t) {
        if (!s && !t) return true;
        if (!s || !t || s->val != t->val) return false;
        return check(s->left, t->left) && check(s->right, t->right);
    }
    
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root) return false;
        if (check(root, subRoot)) return true;
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
