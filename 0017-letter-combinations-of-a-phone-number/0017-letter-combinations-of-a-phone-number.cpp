class Solution {
public:
    vector<string> letterCombinations(string digits) {

        string keypad[10] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};

        vector<string> ans;
        string temp;
        solve(0,digits,ans,temp,keypad);

        return ans;

        
    }
private:
    void solve(int idx , string &digits, vector<string> &ans, string &temp, const string keypad[10]){
        if(idx == digits.length()){
            ans.push_back(temp);
            return;
        }
        int digit = digits[idx]-'0';
        string s = keypad[digit];

        for(int i=0; i<s.length(); i++){
            temp.push_back(s[i]);
            solve(idx+1,digits,ans,temp,keypad);
            temp.pop_back();
        }
    }
};