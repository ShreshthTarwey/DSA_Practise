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
    bool check(TreeNode* root, int pathSum, int targetSum){
        if(!root) return false;
        if(!root->left && !root->right){
            return targetSum == (pathSum + root->val);
        }
        return check(root->left, pathSum + root->val, targetSum) || check(root->right, pathSum+root->val, targetSum);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return check(root, 0, targetSum);
    }
};