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
    int balanced(TreeNode* root){
        if(!root) return 0;
        int llen = balanced(root->left);
        int rlen = balanced(root->right);
        if(abs(llen-rlen) >1 || llen == -1 || rlen == -1) return -1;
        return 1+max(llen, rlen);

    }
    bool isBalanced(TreeNode* root) {
        return balanced(root) != -1 ? true : false;
    }
};