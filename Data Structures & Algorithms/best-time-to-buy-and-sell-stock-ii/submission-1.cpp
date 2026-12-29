class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int i = 0, j = 1;

        for(; j<prices.size(); ++j) {
            if(prices[j] < prices[j-1]) {
                profit += (prices[j-1] - prices[i]);
                i = j;
            }
            else if(j == prices.size() - 1 && prices[j] > prices[i]) {
                profit += (prices[j] - prices[i]);
            }
        }
        return profit;
    }
};