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
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        return traverse(root, target);
    }

    TreeNode* traverse(TreeNode* root, int target) {
        if(!root) return root;

        root->left = traverse(root->left, target);
        root->right = traverse(root->right, target);

        if(!root->left && !root->right && root->val == target) return nullptr;
        return root;
    }
};