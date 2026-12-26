class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0;
        int n = s.size();
        int freq[256] = {};
        for (int l = 0, r = 0; r < n; ++r) {
            if (freq[s[r]] > l) {
                l = freq[s[r]];
            }
            freq[s[r]] = r + 1;
            maxLen = max(maxLen, r - l + 1);
        }
        return maxLen;
    }
};