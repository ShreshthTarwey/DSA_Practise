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
    int f2(TreeNode* root, long long targetSum){
        if(root == NULL){
            return 0;
        }
        long long count = 0;
        if(root->val == targetSum){
            count = 1;
        }
        long long newSum = 1ll * targetSum - 1ll*root->val;
        count += f2(root->left, newSum);
        count += f2(root->right, newSum);

        return count;
    }
    int f1(TreeNode* root, int targetSum){
        if(root == NULL){
            return 0;
        }
        return f1(root->left, targetSum) + f1(root->right, targetSum) + f2(root, targetSum);
    }
    int pathSum(TreeNode* root, int targetSum) {
        return f1(root, targetSum);
    }
};