class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        int res = 0, rem = 0;

        vector<int> modulo(k);

        modulo[0] = 1;

        for(int num : nums){

            rem = (rem + num % k + k) % k;

            res += modulo[rem];
            modulo[rem]++;
        }
        return res;
    }
};