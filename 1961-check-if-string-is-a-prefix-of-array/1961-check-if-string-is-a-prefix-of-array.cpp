class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp;
        int n = s.length();
        int len = 0;
        for(auto word : words){
            temp += word;
            len = temp.length();
            if(len >= n) break;
        }

        if(len != n) return false;

        
        if(len > n) return false;
        for(int i=0; i<n; i++){
            if(s[i] != temp[i]) return false;
        }

        return true;
    }
};