class Solution {
public:
    int minimumPartition(string s, int k) {
        int n = s.size(), l = 0, r = 0;
        int result = 0;
        long long number = 0;
        while (r < n) {
            long long digit = s[r] - '0';
            if (digit > k) {
                return -1;
            }
            number *= 10;
            number += digit;
            if (number > k) {
                number = digit;
                result++;
            }
            r++;
        }
        if (number > k) {
            return result + 2;
        }
        return result + 1;
    }
};