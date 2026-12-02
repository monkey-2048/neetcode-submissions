class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int r = 0;
        int best = 0;
        unordered_set<char> st;

        while(r < s.size()){
            if(!st.count(s[r])){
                st.insert(s[r]);
                r++;
                best = max(best, r-l);
            }
            else{
                st.erase(s[l]);
                l++;
            }
        }

        return best;
    }
};