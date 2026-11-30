class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int count = INT_MAX;
        unordered_set<char> us;
        us.insert('b');
        us.insert('a');
        us.insert('l');
        us.insert('o');
        us.insert('n');
        unordered_map<char, int> seen;
        for(char c:text){
            seen[c]++;
        }
        if(seen.find('b') == seen.end() || seen.find('a') == seen.end() || (seen.find('l') == seen.end() || seen['l']<2) || (seen.find('o') == seen.end() || seen['o'] <2) || seen.find('n') == seen.end()){
            return 0;
        }
        for(auto val: seen){
            if(us.find(val.first) == us.end()){
                continue;
            }
            if(val.first == 'l' || val.first== 'o'){
                val.second /=2;
            }
            count = min(count, val.second);
        }
        return count;
    }
};