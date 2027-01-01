class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> result(n, 0);
        stack<pair<int, int>> stk;
        for (int i = n - 1; i >= 0; --i) {
            int num = temperatures[i];
            while (!stk.empty() && num >= stk.top().second) {
                stk.pop();
            }
            if (!stk.empty()) {
                result[i] = stk.top().first - i;
            }
            stk.push({i, num});
        }
        return result;
    }
};