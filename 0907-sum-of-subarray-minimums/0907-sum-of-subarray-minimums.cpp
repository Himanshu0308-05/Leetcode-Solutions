class Solution {
public:
    void findnse(vector<int> &arr,vector<int> &nse){
        stack<int> st;
        int n = arr.size();
        for(int i=n-1; i>=0 ;i--){
            while(!st.empty() && arr[st.top()] > arr[i]) st.pop();

            nse[i] = st.empty() ? n : st.top();

            st.push(i);
        }
    }
    void findpse(vector<int> &arr,vector<int> &pse){
        stack<int> st;
        int n = arr.size();
        for(int i=0; i<n ;i++){
            while(!st.empty() && arr[st.top()] >= arr[i]) st.pop();

            pse[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }
    }

    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        vector<int> pse(n);
        vector<int> nse(n);

        findnse(arr,nse);
        findpse(arr,pse);

        const long long mod = 1e9 + 7;
        int sum = 0;
        for(int i=0; i<n; i++){
            int left = i - pse[i];

            int right = nse[i] - i;

            sum = (sum + (1LL*left * right * arr[i])%mod)%mod;
        }

        return sum;
        

       
        
    }
};