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
    void markparent(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &parent_track){
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* current = q.front();
            q.pop();
            if(current->left){
                q.push(current->left);
                parent_track[current->left] = current;
            }
             if(current->right){
                q.push(current->right);
                parent_track[current->right] = current;
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> ans;
        if(!root) return ans;
        unordered_map<TreeNode*,TreeNode*> parent_track;
        markparent(root,parent_track);
        
        unordered_map<TreeNode*,bool> vis;
        queue<TreeNode*> q1;
        int curr_lvl = 0;
        q1.push(target);
        vis[target] = true;
        while(!q1.empty()){
            if(curr_lvl++ == k)break;
            int siz = q1.size();
            for(int i=0; i<siz; i++){
                TreeNode* nod = q1.front(); 
                q1.pop();
                if(nod->left && !vis[nod->left]){
                    q1.push(nod->left);
                    vis[nod->left] = true;
                }
                 if(nod->right && !vis[nod->right]){
                    q1.push(nod->right);
                    vis[nod->right] = true;
                }
                 if(parent_track[nod] && !vis[parent_track[nod]]){
                    q1.push(parent_track[nod]);
                    vis[parent_track[nod]] = true;
                }
            }
        }
        while(!q1.empty()){
            TreeNode * curr = q1.front();
            q1.pop();
            ans.push_back(curr->val);
        }
        return ans;
    }
};