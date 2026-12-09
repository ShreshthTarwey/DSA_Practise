/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* recFun(TreeNode* root, TreeNode* p, TreeNode* q){
        if(!root){
            return NULL;
        }
        if(root == p || root == q){
            return root;
        }
        TreeNode* left = recFun(root->left, p, q);
        TreeNode* right = recFun(root->right, p, q);
        if(left && right){
            return root;
        }
        if(left){
            return left;
        }
        if(right){
            return right;
        }
        return NULL;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return recFun(root, p, q);
    }
};