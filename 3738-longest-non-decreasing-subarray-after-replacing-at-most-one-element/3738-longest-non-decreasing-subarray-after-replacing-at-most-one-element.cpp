class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;
        int prev = 0;
        int i = 0;
        while(i < n){
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1] ) j++;
            int len = j-i+1;
            ans = max(ans , min(n,len+1));

            if(i>=2){
                bool changeleft = (nums[i-2] <= nums[i]);

                bool changecurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeleft || changecurr){
                    ans = max(ans , prev+len);
                }

            }

            i = j+1;
            prev = len;

            
        }

        return ans;

        
    }
};