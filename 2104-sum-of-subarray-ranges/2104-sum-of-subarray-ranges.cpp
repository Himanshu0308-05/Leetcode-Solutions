class Solution {
public:
    typedef long long ll;
    void findnse(vector<int>&nums , vector<int> &nse){
        int n = nums.size();
        stack<int> st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()] > nums[i]) st.pop();

            nse[i] = st.empty() ? n : st.top();

            st.push(i);
        }
    }
    void findpse(vector<int>&nums , vector<int> &pse){
        int n = nums.size();
        stack<int> st;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top()] >= nums[i]) st.pop();

            pse[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }
        
    }
    void findnge(vector<int>&nums , vector<int> &nge){
        int n = nums.size();
        stack<int> st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()] < nums[i]) st.pop();

            nge[i] = st.empty() ? n : st.top();

            st.push(i);
        }
        
    }
    void findpge(vector<int>&nums , vector<int> &pge){
         int n = nums.size();
        stack<int> st;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top()] <= nums[i]) st.pop();

            pge[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }
        
    }
    long long subArrayRanges(vector<int>& nums) {

        int n = nums.size();

        vector<int> nse(n);
        vector<int> pse(n);
        vector<int> nge(n);
        vector<int> pge(n);

        findnse(nums,nse);
        findpse(nums,pse);
        findnge(nums,nge);
        findpge(nums,pge);

        ll total1 = 0;
        ll total2 = 0;

        ll ans = 0;

        for(int i=0; i<n; i++){
            int left1 = i - pse[i];
            int left2 = i - pge[i];
            int right1 = nse[i] - i;
            int right2 = nge[i] - i;

            total1 = (total1 + (1LL*left1*right1*nums[i]));

            total2 = (total2 + (1LL*left2*right2*nums[i]));



        }
        
        ans = total2-total1;

        return ans;
        
    }
};