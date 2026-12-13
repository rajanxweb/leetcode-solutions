class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!= t.size()){
            return false;
        }
        vector<int> vec(26, 0);
        vector<int> vec2(26, 0);
        for(int i=0; i<s.size(); i++){
            vec[s[i] - 'a']++;
            vec2[t[i] -'a']++;
        }
        for(int i=0; i<26; i++){
            if(vec[i] != vec2[i]){
                return false;
            }
        }
        return true;
        

    }
};