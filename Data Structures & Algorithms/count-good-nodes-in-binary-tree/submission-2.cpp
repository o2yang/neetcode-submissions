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
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        return dfs(root, root->val);
    }
private:
    int dfs(TreeNode* node, int maxVal) {
        if (!node) return 0;

        int nextmax = maxVal;
        int goodnode = 0;
        if (node->val >= maxVal) {
            nextmax = node->val;
            goodnode ++;
        }
        return goodnode + dfs(node->left, nextmax) + dfs(node->right, nextmax);
    }
};
