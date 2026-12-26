class Solution {
public:
    int minimumPartition(string s, int k) {
        int result = 0;
        int n = s.size(), l = 0, r = 0;
        long long num = 0;
        while (r < n) {
            int digit = s[r] - '0';
            if (digit > k) {
                return -1;
            }
            long long val = num * 10 + digit;
            if (val > k) {
                result++;
                l = r;
                val = digit;
            }
            num = val;
            r++;
        }
        if (num > k) {
            return result + 2;
        }
        return result + 1;
    }
};