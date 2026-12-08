class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = numbers.size() - 1;
        int sum = 0;
        while (l <= r) {
            sum = numbers[l] + numbers[r];
            if (sum == target) {
                break;
            }
            if (sum > target) {
                r--;
            } else {
                l++;
            }
        }
        return {l + 1, r + 1};
    }
};