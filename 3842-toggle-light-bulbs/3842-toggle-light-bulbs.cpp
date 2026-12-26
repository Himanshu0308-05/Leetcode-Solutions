class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<bool> seen(101,false);
        for(auto x : bulbs){
            seen[x] = !seen[x];
        }

        vector<int> ans;

        for(int i=1; i<101; i++){
            if(seen[i]) ans.push_back(i);
        }
        
        return ans;
    }
};