class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        

       map<vector<int>, vector<string>> mp;

        for(auto &s : strs) {
            vector<int> freq(26, 0);

            for(auto &ch : s) {
                freq[ch - 'a']++;
            }

            mp[freq].push_back(s);
        }
        
        for(auto &p : mp){
            ans.push_back(p.second);
        }
        return ans;
    }
};