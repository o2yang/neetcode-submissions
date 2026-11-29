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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (subRoot == nullptr) return true;
        if (root == nullptr) return false; // root is null and subroot is not null(still remains some nodes)

        if (sametree(root, subRoot)) return true; // for the current node, if we can find a same tree, then return true directly

        // otherwise, we will keep traversing the remaining tree, and find the new candidate root node
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
private:
    bool sametree(TreeNode* root, TreeNode* subRoot) {
        if (root == nullptr && subRoot == nullptr) return true;

        if (root && subRoot && (root->val == subRoot->val)) {
            return sametree(root->left, subRoot->left) && sametree(root->right, subRoot->right);
        }

        return false;
    }
};
