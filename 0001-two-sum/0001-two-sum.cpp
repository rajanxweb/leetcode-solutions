class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for(int i=0; i<nums.size(); i++){
            if(seen.find(nums[i]) == seen.end()){
                seen[target-nums[i]] = i;
            }else{
                return {seen[nums[i]], i};
            }
        }
        return {};
    }
};