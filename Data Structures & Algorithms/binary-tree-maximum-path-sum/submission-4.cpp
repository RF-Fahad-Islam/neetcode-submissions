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
    int maxSum = INT_MIN;
    int mP(TreeNode* root){
         if(!root) return 0;
        int left = mP(root->left);
        int right = mP(root->right);
        maxSum = max(maxSum, max(0, left) + max(0, right) + root->val);
        return max({left,right,0})+root->val;
    }
    int maxPathSum(TreeNode* root) {
         mP(root);
         return maxSum;
    }
};
