class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int maxL = height[l], maxR = height[r];
        int area = 0;
        while (l < r) {
            if (maxL <= maxR) {
                l++;
                area += max(maxL - height[l], 0);
                maxL = max(maxL, height[l]);
            } else {
                r--;
                area += max(maxR - height[r], 0);
                maxR = max(maxR, height[r]);
            }
        }
        return area;
    }
};