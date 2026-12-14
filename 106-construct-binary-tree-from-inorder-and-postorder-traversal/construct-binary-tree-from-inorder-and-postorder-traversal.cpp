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
    unordered_map<int, int>mp;
    TreeNode* recFun(vector<int>& inorder, vector<int>& postorder, int index, int inStart, int inEnd){
        if(inStart > inEnd){
            return NULL;
        }
        TreeNode* root = new TreeNode(postorder[index]);
        int pos = mp[postorder[index]];
        root->right = recFun(inorder, postorder, index-1, pos+1, inEnd);
        root->left = recFun(inorder, postorder, index - (inEnd - pos + 1), inStart, pos-1);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]] = i;
        }
        return recFun(inorder, postorder, postorder.size()-1, 0, inorder.size()-1);
    }
};