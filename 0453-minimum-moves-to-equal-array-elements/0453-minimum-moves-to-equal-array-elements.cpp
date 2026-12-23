class Solution {
public:
    int minMoves(vector<int>& nums) {

            int cnt = 0;

            int min = *min_element(nums.begin(),nums.end());

            return accumulate(nums.begin(),nums.end(),1LL*0) - min*nums.size();

        
    }
};