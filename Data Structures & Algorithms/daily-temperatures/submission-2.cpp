class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int ,int>> st; 
        vector<int> res(temperatures.size(), 0);
        st.push({temperatures[0], 0});

        for(int i = 1; i < temperatures.size(); i++){
            int cur = temperatures[i];
            while(!st.empty() && cur > st.top().first){
                int index = st.top().second;
                res[index] = i - index;
                st.pop();
            }
            st.push({cur, i});
        } 
        return res;
    }
};
