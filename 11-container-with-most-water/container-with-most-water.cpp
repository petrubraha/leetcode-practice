class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int result = 0;
        for (int l = 0, r = n - 1; l < r;) {
            if (height[l] <= height[r]) {
                result = max(result, (r - l) * height[l]);
                l++;
            } else {
                result = max(result, (r - l) * height[r]);
                r--;
            }
        }
        return result;
    }
};