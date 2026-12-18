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
    void inorder(TreeNode* root,int v, int l,  map<int,map<int,multiset<int>>> &mp){
        if(root == nullptr) return;
            inorder(root->left,v-1,l+1,mp);
            mp[v][l].insert(root->val);
            inorder(root->right,v+1,l+1,mp);
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        vector<vector<int>> ans;
        map<int,map<int,multiset<int>>> mp;
        inorder(root,0,0,mp);
        for(auto &v : mp){
            vector<int> col;
            for(auto &l : v.second){
            col.insert(col.end(),l.second.begin(),l.second.end());
            }
            ans.push_back(col);
        }
        return ans;
    }
};