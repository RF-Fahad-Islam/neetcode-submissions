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
    int leafCount(TreeNode* root, int target){
        if(!root) return 0;
        int l = leafCount(root->left, target);
        int r = leafCount(root->right, target);
        if(root->val == target) return l+r+1;
        return l+r;
    }
    TreeNode* removeLeafNode(TreeNode* root, int target) {
        if(!root) return nullptr;
        if(root->val == target && !root->left && !root->right){
            return nullptr;
        }
        root->left = removeLeafNode(root->left, target);
        root->right = removeLeafNode(root->right, target);
        return root;
    }
    TreeNode* removeLeafNodes(TreeNode* root, int target){
        int n = leafCount(root, target);
        TreeNode* ans= root;
        while(n--){
            ans = removeLeafNode(root, target);
        }
        return ans;
    }
};