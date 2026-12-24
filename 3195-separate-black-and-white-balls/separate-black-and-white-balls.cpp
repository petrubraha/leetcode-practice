class Solution {
public:
    long long minimumSteps(string s) {
        int n = s.size();
        long long blackCount = 0, moveCount = 0;
        for (int i = 0; i < n; ++i) {
            if (s[i] == '1') {
                blackCount++;
            } else {
                moveCount += blackCount;
            }
        }
        return moveCount;
    }
};