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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr) {
            return nullptr;
        }
        TreeNode* smaller = p;
        TreeNode* bigger = q;
        if (p->val > q->val) {
            smaller = q;
            bigger = p;
        }
        if (smaller->val < root->val && bigger->val < root->val) {
            return lowestCommonAncestor(root->left, smaller, bigger);
        }
        if (smaller->val > root->val && bigger->val > root->val) {
            return lowestCommonAncestor(root->right, smaller, bigger);
        }
        return root;
    }
};
