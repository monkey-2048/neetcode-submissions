class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(int i=0; i<s.size(); i++){
            char par = s[i];
            if(par == '(' || par == '[' || par == '{')
                st.push(par);
            else {
                if(st.empty())
                    return false;
                char rev;
                char check = st.top();
                if(par == ')')
                    rev = '(';
                if(par == ']')
                    rev = '[';
                if(par == '}')
                    rev = '{';
                if(check != rev)
                    return false;
                st.pop();
            }
        }
        if(!st.empty())
            return false;
        return true;
    }
};
