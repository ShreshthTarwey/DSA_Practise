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
    void recFun(TreeNode* root, int pathSum, int targetSum, vector<int> temp, vector<vector<int>>& result){
        if(!root){
            return;
        }
        if(!root->left && !root->right){
            if(pathSum + root->val == targetSum){
                temp.push_back(root->val);
                result.push_back(temp);
                temp.pop_back();
                return;
            }
        }
        temp.push_back(root->val);
        recFun(root->left, pathSum + root->val, targetSum, temp, result);
        recFun(root->right, pathSum + root->val, targetSum, temp, result);
        temp.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>result;
        vector<int>temp;
        recFun(root, 0, targetSum, temp, result);
        return result;
    }
};