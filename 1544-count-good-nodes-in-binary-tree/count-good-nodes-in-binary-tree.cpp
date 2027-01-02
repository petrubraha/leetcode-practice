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
    int getGoodNodes(TreeNode* root, int maximum) {
        if (root == nullptr) {
            return 0;
        }
        int nodes = 0;
        if (root->val >= maximum) {
            ++nodes;
            maximum = root->val;
        }
        return nodes +
            getGoodNodes(root->left, maximum) +
            getGoodNodes(root->right, maximum);
    }

public:
    int goodNodes(TreeNode* root) {
        return getGoodNodes(root, -100001);
    }
};
