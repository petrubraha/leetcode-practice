class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> seen;
        seen.reserve(n);
        for (int i = 0; i < n; ++i) {
            auto [it, inserted] = seen.try_emplace(nums[i], i);
            if (!inserted) {
                if (i - it->second <= k) {
                    return true;
                }
                it->second = i;
            }
        }
        return false;
    }
};