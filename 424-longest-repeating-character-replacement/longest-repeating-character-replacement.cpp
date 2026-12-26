class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLen = 0;
        int n = s.size(), l = 0, r = 0;
        int freq[26] = {}, maxCharFreq = 0, charFreq = 0;
        while (r < n) {
            charFreq = ++freq[s[r] - 'A'];
            maxCharFreq = max(maxCharFreq, charFreq);
            while ((r - l + 1) - maxCharFreq > k) {
                freq[s[l] - 'A']--;
                l++;
                maxCharFreq = freq[0];
                for (int i = 1; i < 26; ++i) {
                    maxCharFreq = max(maxCharFreq, freq[i]);
                }
            }
            maxLen = max(maxLen, r - l + 1);
            r++;
        }
        return maxLen;
    }
};