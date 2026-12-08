class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int sum = 0;
        for (int i = 0; i < k; ++i) {
            sum += abs(arr[i] - x);
        }
        int n = arr.size();
        int w = 0;
        for (int i = 1; i < n - k + 1; ++i) {
            int val = sum - abs(arr[i - 1] - x) + abs(arr[i + k - 1] - x);
            if (val > sum) {
                break;
            } else if (val < sum) {
                sum = val;
                w = i;
            }
        }
        auto begin = arr.begin() + w, end = begin + k;
        return vector<int>(begin, end);
    }
};