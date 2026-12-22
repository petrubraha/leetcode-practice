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
    static constexpr int invalid = -1;

    int getBalance(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }
        int lb = getBalance(root->left);
        if (lb == invalid) {
            return invalid;
        }
        int rb = getBalance(root->right);
        if (rb == invalid) {
            return invalid;
        }
        if (abs(lb - rb) > 1) {
            return invalid;
        }
        return 1 + max(lb, rb);
    }

public:
    bool isBalanced(TreeNode* root) {
        return getBalance(root) != invalid;
    }
};