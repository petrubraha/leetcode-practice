class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), minimum = prices[0], profit = 0;
        for (int i = 1; i < n; ++i) {
            profit = max(profit, prices[i] - minimum);
            minimum = min(minimum, prices[i]);
        }
        return profit;
    }
};