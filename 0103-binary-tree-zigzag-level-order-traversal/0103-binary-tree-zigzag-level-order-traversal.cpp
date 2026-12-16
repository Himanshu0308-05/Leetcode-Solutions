class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);

       
        bool flag = true;

        while(!q.empty()){
            int n = q.size();
            vector<int> temp(n);


            for(int i = 0; i < n; i++){
                TreeNode* node = q.front();
                q.pop();

                int idx = (flag)? i : (n-1-i);
                temp[idx] = node->val;

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            flag = !flag;
            ans.push_back(temp);
            
        }

        return ans;
    }
};