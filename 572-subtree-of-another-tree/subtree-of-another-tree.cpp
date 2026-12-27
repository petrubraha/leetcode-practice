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
    void serializeTree(TreeNode* root, string& str) {
        if (root == nullptr) {
            str += "-1";
            return;
        }
        str += "," + to_string(root->val);
        serializeTree(root->left, str);
        serializeTree(root->right, str);
    }

    // sliding window, dynamic programming.
    bool findPattern(const string& ztr, int patternSize) {
        int n = ztr.size();
        vector<int> z(n, 0);
        int l = 0, r = 0;
        for (int i = 1; i < n; ++i) {
            // get the cached starting point.
            if (i <= r) {
                // if the cached value exceeds the window, cut it.
                z[i] = min(z[i - l], r - i + 1);
            }
            // extend it as much as possible.
            while (i + z[i] < n && ztr[z[i]] == ztr[z[i] + i]) {
                z[i]++;
            }
            // fast return statement to optimize the loop.
            if (z[i] == patternSize) {
                return true;
            }
            // resize the window.
            if (i + z[i] - 1 > r) {
                l = i;
                r = i + z[i] - 1;
            }
        }
        return false;
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string ztr;
        serializeTree(subRoot, ztr);
        int patternSize = ztr.size();
        ztr += "$";
        serializeTree(root, ztr);
        return findPattern(ztr, patternSize);
    }
};