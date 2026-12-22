class Solution {
public:
    bool isPalindrome(string s) {
       string temp = "";
       for(int i=0; i<s.size(); i++){
        if(s[i]>='A' && s[i]<='Z'){
            char c = tolower(s[i]);
            temp.push_back(c);
        }
        else if((s[i] >='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9')){
            temp.push_back(s[i]);
        }
        else{
            continue;
        }
       }
       int i=0; 
       int j=temp.size()-1;
       while(i<j){
        if(temp[i] != temp[j]){
            return false;
        }
        i++;
        j--;
       }
       return true;
    }
};