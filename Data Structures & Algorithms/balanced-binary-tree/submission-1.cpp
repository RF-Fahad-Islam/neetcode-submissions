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
    int maxDep(TreeNode* root){
        if(!root) return 0;
        return 1+max(maxDep(root->left), maxDep(root->right));
    }
    bool isBalanced(TreeNode* root) {
        if(!root) return true;
        int llen = maxDep(root->left);
        int rlen = maxDep(root->right);
        if(abs(llen-rlen) > 1)  return false;
        return isBalanced(root->left) && isBalanced(root->right);
    }
};
