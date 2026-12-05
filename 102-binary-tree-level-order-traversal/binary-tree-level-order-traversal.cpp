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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root) {
            return {};
        }
        int toProcess = 1;
        queue<TreeNode*> q;
        q.push(root);
        vector<vector<int>> result;
        result.reserve(16);
        while (!q.empty()) {
            int childrenCount = 0;
            vector<int> res;
            res.reserve(8);
            for (int i = 0; i < toProcess; ++i) {
                TreeNode *iter = q.front(); q.pop();
                res.push_back(iter->val);
                if (iter->left) {
                    q.push(iter->left);
                    childrenCount++;
                }
                if (iter->right) {
                    q.push(iter->right);
                    childrenCount++;
                }
            }
            result.push_back(res);
            toProcess = childrenCount;
        }
        return result;        
    }
};