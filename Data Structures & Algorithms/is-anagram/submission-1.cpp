class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> frequency(26, 0);

        if(s.size() != t.size())
            return false;

        for(int i=0; i<s.size(); i++){
            char c = s[i];
            int idx = c - 'a';
            frequency[idx]++;
        }

        for(int i=0; i<t.size(); i++){
            char c = t[i];
            int idx = c - 'a';
            if(frequency[idx] == 0)
                return false;
            frequency[idx]--;
        }
        return true;
    }
};
