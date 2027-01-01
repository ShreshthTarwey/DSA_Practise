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
    int cameras = 0;
    int recFun(TreeNode* root){
        if(!root){
            //The root is covered
            return 1;
        }
        int left = recFun(root->left);
        int right = recFun(root->right);

        if(left == -1 || right == -1){
            cameras++;
            return 0;
        }
        if(left == 0 || right == 0){
            return 1;
        }
        return -1;
    }
    int minCameraCover(TreeNode* root) {
        int num = recFun(root);
        return num == -1 ? cameras+1 : cameras;
    }
};