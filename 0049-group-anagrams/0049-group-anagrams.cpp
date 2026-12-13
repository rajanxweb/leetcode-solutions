class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> temp(strs);
        vector<vector<string>> result;
        unordered_map<string, vector<string>> seen;
        for(int i=0; i<temp.size(); i++){
            sort(temp[i].begin(), temp[i].end());
        }
        for(int i=0; i<strs.size(); i++){
            seen[temp[i]].push_back(strs[i]);
        }
        for(auto val:seen){
            result.push_back(val.second);
        }
        return result;

    }
};