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
        vector<vector<int>> output;

        if (root == nullptr) return output;

        queue<TreeNode*> q;
        TreeNode* current;

        q.push(root);

        while(!q.empty()) {
            int queue_length = q.size();
            vector<int> level;

            for (int i = 0; i < queue_length; i++) {
                current = q.front();
                q.pop();

                level.push_back(current->val);
                
                if (current->left != nullptr) q.push(current->left);
                if (current->right != nullptr) q.push(current->right);
            }

            output.push_back(level);
        }
        return output;
    }
};
