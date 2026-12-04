class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size(), l = 0, r = 0;
        int freq[26] = {};
        int result = 0;
        freq[s[r] - 'A']++;
        while (r < n) {
            int windowSize = r - l + 1;
            int dominantFreq = freq[0];
            for (char i = 1; i < 26; ++i) {
                dominantFreq = max(dominantFreq, freq[i]);
            }
            if (windowSize - dominantFreq <= k) {
                result = max(result, windowSize);
                r++;
                if (r >= n) {
                    break;
                }
                freq[s[r] - 'A']++;
            } else {
                freq[s[l] - 'A']--;
                l++;
            }
        }
        return result;       
    }
};