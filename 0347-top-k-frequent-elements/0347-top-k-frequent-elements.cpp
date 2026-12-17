class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        vector<pair<int, int>> vec;
        vector<int> result;
        for(int i=0; i<nums.size(); i++){
            seen[nums[i]]++;
        }
        for(auto val: seen){
            vec.push_back({val.second, val.first});
        }
        sort(vec.rbegin(), vec.rend());
        for(int i=0; i<k; i++){
            result.push_back(vec[i].second);
        }
        return result;
    }
};