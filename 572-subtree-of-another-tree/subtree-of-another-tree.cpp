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
    void serializeTree(TreeNode* root, string& s) {
        if (root == nullptr) {
            s += "-";
            return;
        }
        s += "`" + to_string(root->val);
        serializeTree(root->left, s);
        serializeTree(root->right, s);
    }

    bool findPattern(const string& s, int patternSize) {
        int n = s.size();
        vector<int> z(n, 0);
        int l = 0, r = 0;
        for (int i = 1; i < n; ++i) {
            if (i <= r) {
                z[i] = min(z[i - l],  r - i + 1);
            }
            while (i + z[i] < n && s[z[i]] == s[z[i] + i]) {
                z[i]++;
            }
            if (z[i] == patternSize) {
                return true;
            }
            if (i + z[i] - 1 > r) {
                l = i;
                r = i + z[i] - 1;
            }
        }
        return false;
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string s;
        serializeTree(subRoot, s);
        int patternSize = s.size();
        s += "=";
        serializeTree(root, s);
        return findPattern(s, patternSize);
    }
};