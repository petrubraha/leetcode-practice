class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> result(n, 0);
        stack<int> s;
        for (int i = 0; i < n; ++i) {
            while (!s.empty()) {
                int idx = s.top();
                if (temperatures[i] <= temperatures[idx]) {
                    break;
                }
                s.pop();
                result[idx] = i - idx;
            }
            s.push(i);
        }
        return result;
    }
};