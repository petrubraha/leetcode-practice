class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), minimum = prices[0], result = 0;
        for (int i = 1; i < n; ++i) {
            result = max(result, prices[i] - minimum);
            minimum = min(minimum, prices[i]);
        }
        return result;
    }
};