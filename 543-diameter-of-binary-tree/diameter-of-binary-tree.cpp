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
    pair<int, int> getDiameterAndSize(TreeNode* n) {
        if (n == nullptr) {
            return {0, 0};
        }
        auto l = getDiameterAndSize(n->left), r = getDiameterAndSize(n->right);
        int diameter = l.second + r.second, size = 1 + max(l.second, r.second);
        diameter = max(diameter, l.first);
        diameter = max(diameter, r.first);
        return {diameter, size};
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        return getDiameterAndSize(root).first;
    }
};