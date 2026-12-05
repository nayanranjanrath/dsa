
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int currentPrice = prices[0];
        int profit = 0;

        for (int i = 1; i < prices.size(); i++) {
            if (currentPrice > prices[i]) {
                currentPrice = prices[i];
            }

            profit = max(profit, prices[i] - currentPrice);
        }

        return profit;        
    }
};