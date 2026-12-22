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

    int getBalance(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }
        int lb = getBalance(root->left);
        if (lb == -1) {
            return -1;
        }
        int rb = getBalance(root->right);
        if (rb == -1) {
            return -1;
        }
        if (abs(lb - rb) > 1) {
            return -1;
        }
        return 1 + max(lb, rb);
    }

public:
    bool isBalanced(TreeNode* root) {
        return getBalance(root) != -1;
    }
};