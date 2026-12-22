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
    pair<bool, int> getBalanceAndNodes(TreeNode* root) {
        if (root == nullptr) {
            return {true, 0};
        }
        auto lp = getBalanceAndNodes(root->left);
        if (!lp.first) {
            return {false, 0};
        }
        auto rp = getBalanceAndNodes(root->right);
        if (!rp.first) {
            return {false, 0};
        }
        bool balance = abs(lp.second - rp.second) <= 1;
        int nodes = 1 + max(lp.second, rp.second);
        return {balance, nodes};
    }

public:
    bool isBalanced(TreeNode* root) {
        return getBalanceAndNodes(root).first;
    }
};