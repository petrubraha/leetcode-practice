class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int maxArea = 0;
        stack<int> numbers, counts;
        for (int i = 0; i < n; ++i) {
            int removedCount = 0, num = heights[i];
            while (!numbers.empty() && num < numbers.top()) {
                int topNum = numbers.top(), topCount = counts.top();
                numbers.pop();
                counts.pop();
                removedCount += topCount;
                maxArea = max(maxArea, topNum * removedCount);
            }
            if (numbers.empty() || num > numbers.top()) {
                numbers.push(num);
                counts.push(1 + removedCount);
                continue;
            }
            // equal number: num == top.
            int oldCount = counts.top();
            counts.pop();
            counts.push(1 + removedCount + oldCount);
        }
        int removedCount = 0;
        while (!numbers.empty()) {
            int topNum = numbers.top(), topCount = counts.top();
            numbers.pop();
            counts.pop();
            removedCount += topCount;
            maxArea = max(maxArea, topNum * removedCount);
        }
        return maxArea;
    }
};