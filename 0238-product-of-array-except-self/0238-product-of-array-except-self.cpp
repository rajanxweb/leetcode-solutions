class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result;
        vector<int> prefix(nums.size(), 1);
        vector<int> suffix(nums.size(), 1);
        int prefix_multi = 1;
        int suffix_multi = 1;
        for(int i=1; i<nums.size(); i++){
            prefix_multi *=nums[i-1];
            prefix[i] = prefix_multi;
        }
        for(int i=nums.size()-2; i>=0; i--){
            suffix_multi *=nums[i+1];
            suffix[i] = suffix_multi;
        }
        for(int i=0; i<nums.size(); i++){
            result.push_back(prefix[i]*suffix[i]);
        }
        return result;


    }
};