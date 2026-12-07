class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int bits = 32, n = nums.size() - 1, result = 0;
        for (int i = 0; i < bits; ++i) {
            int mask = 1 << i;
            int need = 0, have = 0;
            for (int i = 1; i <= n; ++i) {
                if (mask & i) {
                    need++;
                }
            }
            for (int i = 0; i < n + 1; ++i) {
                if (mask & nums[i]) {
                    have++;
                }
            }
            if (have > need) {
                result |= mask;
            }
        }
        return result;
    }
};