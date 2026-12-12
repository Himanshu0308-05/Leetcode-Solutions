class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(),nums.end());

        int n = nums.size();
        int i=0;
        int j=n-1;

        long long ans = 1e5;

        for(int k=0; k<2;k++){
            if(nums[i] == 0 && nums[j] == 0 ) return 0;
            if(abs(nums[i]) < abs(nums[j]) ){
                 ans*= abs(nums[j]);
                 j--;
            }
            else{
                ans *= abs(nums[i]);
                i++;
            }

        }
        return ans;
    }
};