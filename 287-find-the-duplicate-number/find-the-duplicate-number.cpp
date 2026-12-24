class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size() - 1;
        int result = 0;
        for (int i = 0; i < 32; ++i) {
            int mask = 1 << i;
            int expected = 0, actual = 0;
            for (int i = 1; i <= n; ++i) {
                if (mask & i) {
                    expected++;
                }
            }
            for (int i = 0; i < n + 1; ++i) {
                if (mask & nums[i]) {
                    actual++;
                }
            }
            if (actual > expected) {
                result |= mask;
            }
        }
        return result;
    }
};