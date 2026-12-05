class Solution {
public:
    long long minimumSteps(string s) {
        long long result = 0, counts1 = 0;
        for (char c : s) {
            if (c == '1') {
                counts1++;
            } else {
                result += counts1;
            }
        }
        return result;
    }
};