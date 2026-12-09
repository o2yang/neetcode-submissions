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
    int pre_idx = 0;
    unordered_map<int, int> hash_table;

    TreeNode* dfs(vector<int>& _preorder, int left, int right) {
        if(left > right) return nullptr;

        TreeNode* node = new TreeNode(_preorder[pre_idx]);
        int mid = hash_table[_preorder[pre_idx]];
        pre_idx++;

        node->left = dfs(_preorder, left, mid-1);
        node->right = dfs(_preorder, mid+1, right);

        return node;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); i++) {
            hash_table[inorder[i]] = i;
        }
        // 利用preorder第一個一定是root的特性
        // 搭配inorder找到root後可以把分成左右兩樹
        return dfs(preorder, 0, preorder.size()-1);

    }
};
