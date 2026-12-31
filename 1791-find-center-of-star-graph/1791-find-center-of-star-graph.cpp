class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(auto vec : edges){
            for(auto x : vec){
                mp[x]++;
            }
        }
        for(auto it : mp){
            if(it.second > 1) return it.first;
        }
        return -1;
    }
};