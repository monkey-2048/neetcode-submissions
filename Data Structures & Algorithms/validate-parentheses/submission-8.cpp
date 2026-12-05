class Solution {
public:
    bool isValid(string s) {
        unordered_map <char, char> mp = {{')', '('}, 
                                        {']', '['}, 
                                        {'}', '{'}};
        stack <char> st;
        for(int i = 0; i < s.size(); i++){
            if(mp.count(s[i])){
                if(st.empty() || st.top() != mp[s[i]]){
                    return false;
                }
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        return st.empty();
    }
};
