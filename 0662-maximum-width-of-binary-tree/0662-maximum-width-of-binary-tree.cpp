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
    int widthOfBinaryTree(TreeNode* root) {

        queue<pair<TreeNode*,unsigned long long>> q;

        q.push({root,0});
        unsigned long long ans = 0;
        while(!q.empty()){
            unsigned long long left,right;
            unsigned long long siz  = q.size();
            unsigned long long mini = q.front().second;
            for(int i=0; i<siz; i++){
                TreeNode* node = q.front().first;
                unsigned long long val = q.front().second - mini;
                q.pop();
                if(i  == 0) left = val;
                if(i == siz-1) right = val;
                if(node->left) q.push({node->left , 2ULL*val + 1});
                if(node->right) q.push({node->right , 2ULL*val + 2});

            }
            ans = max(ans,(int)right-left+1);
        }

        return ans; 
    }
};