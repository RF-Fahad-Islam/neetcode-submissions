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
    int gd(TreeNode* root, int upper){
        if(!root) return 0;
        int l = gd(root->left , max(root->val, upper));
        int r = gd(root->right, max(root->val, upper));
        if(root->val >= upper) return l+r+1;
        return l+r; 
    }

    int goodNodes(TreeNode* root) {
        return gd(root, INT_MIN);
    }
};
