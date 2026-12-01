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
    int count = 0;
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        dfs(root, root->val);
        return count;
    }
private:
    void dfs(TreeNode* node, int maxVal) {
        if (!node) return;

        if (node->val >= maxVal) {
            count++;
            dfs(node->left, node->val);
            dfs(node->right, node->val);
        } else {
            dfs(node->left, maxVal);
            dfs(node->right, maxVal);
        }
    }
};
