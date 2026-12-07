class Solution {
public:
    bool is_op(string c){
        if(c == "+" || c == "-" || c == "*" || c == "/")
            return true;
        else
            return false;
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for(int i = 0; i < tokens.size(); i++){
            string c = tokens[i];
            if(!is_op(c)){
                int num = stoi(c);
                st.push(num);
            }
            else{
                int num2 = st.top();
                st.pop();
                int num1 = st.top();
                st.pop();
                int result = 0;
                if(c == "+")
                    result = num1 + num2;
                else if(c == "-")
                    result = num1 - num2;
                else if(c == "*")
                    result = num1 * num2;
                else
                    result = num1 / num2;
                st.push(result);
            }
        }
        return st.top();
    }
};
