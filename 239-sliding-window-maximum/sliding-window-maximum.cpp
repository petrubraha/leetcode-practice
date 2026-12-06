class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size(), windowsCount = n - k + 1;
        vector<int> leftMax(nums), rightMax(nums), result(windowsCount);
        for (int leftIdx = 1, rightIdx = n - 2; leftIdx < n; leftIdx++, rightIdx--) {
            if (rightIdx % k) {
                leftMax[rightIdx] = max(leftMax[rightIdx + 1], nums[rightIdx]);
            }
            if (leftIdx % k) {
                rightMax[leftIdx] = max(rightMax[leftIdx - 1], nums[leftIdx]);
            }
        }
        for (int i = 0; i < windowsCount; ++i) {
            result[i] = max(leftMax[i], rightMax[i + k - 1]);
        }
        return result;
    }
};