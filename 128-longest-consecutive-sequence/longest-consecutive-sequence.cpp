class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> seen;
        seen.reserve(n);
        for (int i = 0; i < n; ++i) {
            seen.insert(nums[i]);
        }
        int sz = (seen.size() + 1) / 2, maxLen = 0;
        for (int num : seen) {
            if (seen.count(num - 1)) {
                continue;
            }
            int len = 1;
            while (seen.count(++num)) {
                len++;
            }
            maxLen = max(maxLen, len);
            if (maxLen >= sz) {
                break;
            }
        }
        return maxLen;
    }
};