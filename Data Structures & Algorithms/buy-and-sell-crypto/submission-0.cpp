class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int buy = prices[0];
        for(int i=0; i<prices.size(); i++){
            if(prices[i] < buy){
                buy = prices[i];
                continue;
            }
            int profit = prices[i] - buy;
            max_profit = max(max_profit, profit);
        }
        return max_profit;
    }
};
