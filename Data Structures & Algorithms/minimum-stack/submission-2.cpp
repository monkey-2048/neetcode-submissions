class MinStack {
private:
    stack<int> st;
    stack<int> min_st;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(min_st.empty())
            min_st.push(val);
        else{
            if(val <= min_st.top())
                min_st.push(val);
        }

    }
    
    void pop() {
        int cur = st.top();
        st.pop();
        if(cur == min_st.top())
            min_st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return min_st.top();
    }
};
