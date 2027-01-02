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
    vector<int> rightSideView(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }
        vector<int> result;
        deque<TreeNode*> q;
        q.push_back(root);
        int n = 1;
        while (n) {
            int last = q.back()->val;
            result.push_back(last);
            for (int i = 0; i < n; ++i) {
                TreeNode* iter = q.front();
                q.pop_front();
                if (iter->left) {
                    q.push_back(iter->left);
                }
                if (iter->right) {
                    q.push_back(iter->right);
                }
            }
            n = q.size();
        }
        return result;
    }
};
