class Solution {
public:
    int secondHighest(string s) {
       set<int> ans;
        for(const char ch : s){
            if('0' <= ch && ch <= '9'){
               ans.insert(ch-'0');
            }
        }
        cout<<ans.size();
       return ans.size() >= 2 ? *prev(ans.end(), 2) : -1;
    }
};