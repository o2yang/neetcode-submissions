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
    int kthSmallest(TreeNode* root, int k) {
        vector<int> sorted_list;
        inorder_traversal(root, sorted_list);

        return sorted_list[k-1];
    }

    void inorder_traversal(TreeNode* node, vector<int>& sorted_list) {
        if(!node) return;

        inorder_traversal(node->left, sorted_list);
        sorted_list.push_back(node->val);
        inorder_traversal(node->right, sorted_list);
    }
};
