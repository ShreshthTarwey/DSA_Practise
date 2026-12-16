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
    void dfs(unordered_map<int, vector<int>>& mp, int root, int dis, int k, vector<int>& result, vector<bool>& visited){
        if(visited[root]) return;
        if(dis == k){
            result.push_back(root);
            visited[root] = true;
            return;
        }
        visited[root] = true;
        for(auto it: mp[root]){
            dfs(mp, it, dis+1, k, result, visited);
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<int, vector<int>>mp;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node->left){
                mp[node->val].push_back(node->left->val);
                mp[node->left->val].push_back(node->val);
                q.push(node->left);
            }
            if(node->right){
                mp[node->val].push_back(node->right->val);
                mp[node->right->val].push_back(node->val);
                q.push(node->right);
            }
        }
        vector<bool>visited(501, false);
        vector<int>result;

        dfs(mp, target->val, 0, k, result, visited);
        return result;
    }
};