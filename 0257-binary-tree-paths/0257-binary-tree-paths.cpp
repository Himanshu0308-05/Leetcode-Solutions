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
    void solve(TreeNode* root , vector<string> &ans , string temp){
        if(!root->left && !root->right){
            ans.push_back(temp);
            return;
        }
        if(root->left)
        solve(root->left,ans,temp + "->" + to_string(root->left->val));
        if(root->right)
        solve(root->right,ans,temp + "->" + to_string(root->right->val));
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        string temp;
        temp = to_string(root->val);
        solve(root,ans,temp);
        return ans;
    }
};