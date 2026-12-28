class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> split;
        for(int i = 0; i < s.size(); i++){
            if(!(('a' <= s[i] && s[i] <= 'z') || ('A' <= s[i] && s[i] <= 'Z') || ('0' <= s[i] && s[i] <= '9'))){
                continue;
            }
            split.push_back((char)tolower(s[i]));
        }

        for(int i = 0; i < (split.size()/2); i++){
            if(!(split[i] == split[split.size() - 1 - i])){
                return false;
            }
        }
        return true;
    }
};