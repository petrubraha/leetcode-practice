class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        string result = nums[0];
        result[0] = '1' - nums[0][0] + '0';
        int n = nums.size();
        for (int i = 1; i < n; ++i) {
            result[i] = '1' - nums[i][i] + '0';
        }
        return result;
    }
};