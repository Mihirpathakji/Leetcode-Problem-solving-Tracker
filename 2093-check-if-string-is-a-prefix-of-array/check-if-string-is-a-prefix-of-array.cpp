class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        if(words[0] == s) {
            return true;
        }
    
        for(int i = 1;i < words.size();i++) {
            words[i] = (words[i-1]+words[i]);
        }

        for(int i = 1;i < words.size();i++) {
            if(words[i]==s) {
                return true;
            }
        }
    
        return false;

        
    }
};