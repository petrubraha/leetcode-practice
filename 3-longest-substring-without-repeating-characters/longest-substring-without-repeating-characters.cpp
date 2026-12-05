class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size(), l = 0, r = 0;
        int freq[256] = {};
        int len = 0;
        while (r < n) {
            char c = s[r];
            if (freq[c] > l) {
                l = freq[c];
            }
            freq[c] = r + 1;
            len = max(len, r - l + 1);
            r++;
        }
        return len;
    }
};