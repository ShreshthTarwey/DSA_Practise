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
typedef unsigned long long ll;
    int widthOfBinaryTree(TreeNode* root) {
        deque<pair<TreeNode*, ll>>q;
        q.push_back({root, 0});
        ll result = 0;
        while(!q.empty()){
            ll  size = q.size();
            ll first = q.front().second;
            ll last = q.back().second;
            result = max(result, last-first+1);
            for(int i=0;i<size;i++){
                auto it = q.front().first;
                auto jt = q.front().second;
                q.pop_front();
                if(it->left){
                        q.push_back({it->left, 2*jt+1});
                }
                if(it->right){
                    q.push_back({it->right, 2*jt+2});
                }
            }
        }
        return result;
    }
};