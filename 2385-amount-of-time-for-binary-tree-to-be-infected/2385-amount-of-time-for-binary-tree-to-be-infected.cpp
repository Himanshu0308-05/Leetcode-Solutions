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
    void markParent(TreeNode* root , unordered_map<TreeNode*,TreeNode*> &parent_track){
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
    int amountOfTime(TreeNode* root, int start) {

        unordered_map<TreeNode*,TreeNode*> parent_track;

        markParent(root,parent_track);

        TreeNode* target = nullptr;
        queue<TreeNode*> q1;
        q1.push(root);

        while(!q1.empty()){
            TreeNode* curr = q1.front();
            q1.pop();
            if(curr->val == start){
                target = curr;
                break; 
            }
            if(curr->left){
                q1.push(curr->left);
            }
             if(curr->right){
                q1.push(curr->right);
            }
        }

        int ans = 0;

        unordered_map<TreeNode*,bool> vis;
        vis[target] = true;
        queue<TreeNode*> q;
        q.push(target);
        
        while(!q.empty()){
            int siz = q.size();
            for(int i=0; i<siz; i++){
                TreeNode* nod = q.front(); 
                q.pop();
                if(nod->left && !vis[nod->left]){
                    q.push(nod->left);
                    vis[nod->left] = true;
                }
                 if(nod->right && !vis[nod->right]){
                    q.push(nod->right);
                    vis[nod->right] = true;
                }
                 if(parent_track[nod] && !vis[parent_track[nod]]){
                    q.push(parent_track[nod]);
                    vis[parent_track[nod]] = true;
                }
            }
            ans++;
        }
        return ans-1;
    }
};