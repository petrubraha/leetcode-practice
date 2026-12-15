class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> data;
        data.reserve(n);
        for (int i = 0; i < n; ++i) {
            data.push_back({position[i], (double)(target - position[i]) / speed[i]});
        }
        sort(data.begin(), data.end(), [](const auto& a, const auto&b) {
            return a.first < b.first;
        });
        int fleets = 1;
        double minSteps = data[n - 1].second;
        for (int i = n - 2; i >= 0; --i) {
            if (data[i].second > minSteps) {
                fleets++;
                minSteps = data[i].second;
            }
        }
        return fleets;
    }
};