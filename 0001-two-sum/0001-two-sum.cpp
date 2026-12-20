class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mp;
        int n = nums.size();
        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }
        vector<int> ans;
        for(int i=0; i<n; i++){
            int val = target - nums[i];
            if(mp.find(val) != mp.end() && mp[val] != i){
                ans.insert(ans.end(),{i,mp[val]});
                return ans;
            }
        }
        return ans;
    }
};