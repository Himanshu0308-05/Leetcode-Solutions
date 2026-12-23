class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        int n = s.size();
        ll ans = 0;
        vector<int> last(26,-1);
        for(int i=0; i<n; i++){
            int idx = s[i] - 'a';
            ans += (1LL * (i - last[idx]) * (n-i));
            last[idx] = i;
        }
        return ans;
        
    }
};