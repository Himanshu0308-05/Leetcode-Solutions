class Solution {
public:
    string resultingString(string s) {

        stack<char> st;

        for(char c : s){
            if(!st.empty()){
                char t = st.top();

                if(abs(t-c) == 1 || abs(t-c) == 25){
                    st.pop();
                    continue;
                }
                    
            }
            st.push(c);
        }

        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin() , ans.end());

        return ans;
        
        
    }
};