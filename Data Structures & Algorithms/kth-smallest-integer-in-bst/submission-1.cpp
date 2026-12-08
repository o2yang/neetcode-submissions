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
        vector<int> result(2);
        result[0] = k;
        inorder_traversal(root, result);

        return result[1];
    }

    void inorder_traversal(TreeNode* node, vector<int>& result) {
        if(!node) return;

        inorder_traversal(node->left, result);

        // After returning from left subtree, it has some chance to find the kth element.
        // If the result[0] equals to 0,
        // then there is no need to traverse the remaining tree.
        if(result[0] == 0) return;

        // decremented by 1 to represent we have already traversed the current node
        result[0]--;

        // then check if the current node is the kth element
        if(result[0] == 0) {
            result[1] = node->val;
            return;
        }

        inorder_traversal(node->right, result);
    }
};
