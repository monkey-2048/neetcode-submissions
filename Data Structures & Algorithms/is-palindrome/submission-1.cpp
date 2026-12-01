class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> letter;

        for(int i=0; i<s.size(); i++){
            if(isalnum(s[i])){
                letter.push_back(tolower(s[i]));
            }
        }

        int l=0;
        int r=letter.size()-1;
        while(l<r){
            if(letter[l]!=letter[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
