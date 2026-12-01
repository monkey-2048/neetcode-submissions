class Solution {
public:
    bool isAnagram(string s, string t) {
        int s_size = s.size();
        int t_size = t.size();
        vector<int> sl(26,0);
        vector<int> tl(26,0);
        if(s_size != t_size)
            return false;
        
        for(int i=0; i<s_size; i++){
            char s_letter = s[i];
            char t_letter = t[i];
            int num1 = s[i] - 'a';
            int num2 = t[i] - 'a';
            sl[num1]++;
            tl[num2]++;
        }

        for(int i=0; i<26; i++){
            if(sl[i] != tl[i])
                return false;
        }
        return true;
    }
};
