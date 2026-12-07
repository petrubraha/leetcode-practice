class Solution {
public:
    int minimumPartition(string s, int k) {
        int result = 0;
        long long number = 0;
        int n = s.size();
        for (int i = 0; i < n; ++i) {
            long long digit = s[i] - '0';
            if (digit > k) {
                return -1;
            }
            number *= 10;
            number += digit;
            if (number > k) {
                number = digit;
                result++;
            }
        }
        if (number > k) {
            return result + 2;
        }
        return result + 1;
    }
};