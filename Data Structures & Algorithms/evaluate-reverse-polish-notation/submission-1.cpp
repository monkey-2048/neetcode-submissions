class Solution {
public:
    int calculate(int num1, int num2, string op){
        if(op == "+")
            return num1 + num2;
        else if(op == "-")
            return num1 - num2;
        else if(op == "*")
            return num1 * num2;
        else 
            return num1 / num2;
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i = 0; i < tokens.size(); i++){
            string element = tokens[i];
            if(element == "+" || element == "-" || element == "*" || element == "/" ){
                int num1 = st.top();
                st.pop();
                int num2 = st.top();
                st.pop();
                int val = calculate(num2, num1, element);
                st.push(val);
            }
            else{
                int num = stoi(element);
                st.push(num);
            }
                
        }
        return st.top();
    }
};
