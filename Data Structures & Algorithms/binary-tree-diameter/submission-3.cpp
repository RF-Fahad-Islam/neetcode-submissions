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
    int mx = 0;
    int maxDep(TreeNode* root){
        if(!root) return 0;
        return 1+max(maxDep(root->left), maxDep(root->right));
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return mx;
        int left = diameterOfBinaryTree(root->left);
        int right = diameterOfBinaryTree(root->right);
        mx = max(mx, maxDep(root->left)+ maxDep(root->right));
        return mx;
    }
};
