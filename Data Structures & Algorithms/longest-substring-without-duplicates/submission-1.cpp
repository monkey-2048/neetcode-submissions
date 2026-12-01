class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;
        unordered_set<char> st;
        int max_count = 0;
        for(int i=0; i<s.size(); i++){
            while(st.count(s[i])){
                st.erase(s[l]);
                l++;
            }
            if(!st.count(s[i])){
                st.insert(s[i]);
            }
            int len = i-l+1;
            max_count = max(max_count, len);
        }
        return max_count;
    }
};
