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

    TreeNode* recFun(vector<int>& preorder, vector<int>& inorder, int index, int inStart, int inEnd){
        if(inStart > inEnd){
            return NULL;
        }

        TreeNode* root = new TreeNode(preorder[index]);
        int pos = mp[preorder[index]];
        root->left = recFun(preorder, inorder, index+1, inStart, pos-1);
        root->right = recFun(preorder, inorder, index + (pos - inStart + 1), pos+1, inEnd);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]] = i;
        }
        int inStart = 0;
        int inEnd = inorder.size()-1;

        return recFun(preorder, inorder, 0, inStart, inEnd);
    }
};