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
    // returns the depth, and the diameter respectively for a tree node.
    pair<int, int> findDiameter(TreeNode* root) {
        if (root == nullptr) {
            return {0, 0};
        }
        auto pL = findDiameter(root->left);
        auto pR = findDiameter(root->right);
        int d = 1 + max(pL.first, pR.first);
        int s = max(pL.second, pR.second);
        s = max(s, 1 + pL.first + pR.first);
        return {d, s};
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        auto [_, result] = findDiameter(root);
        return max(0, result - 1);
    }
};