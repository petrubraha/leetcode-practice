class Solution {
    bool checkFreq(short* f1, short* f2) {
        for (short i = 0; i < 26; ++i) {
            if (f1[i] != f2[i]) {
                return false;
            }
        }
        return true;
    }

public:
    bool checkInclusion(string s1, string s2) {
        short n1 = s1.size(), n2 = s2.size();
        if (n1 > n2) {
            return false;
        }
        short f1[26] = {}, f2[26] = {};
        for (short i = 0; i < n1; ++i) {
            f1[s1[i] - 'a']++;
            f2[s2[i] - 'a']++;
        }
        if (checkFreq(f1, f2)) {
            return true;
        }
        for (short i = 1; i < n2 - n1 + 1; ++i) {
            char toRemove = s2[i - 1] - 'a', toAdd = s2[i + n1 - 1] - 'a';
            if (toRemove == toAdd) {
                continue;
            }
            f2[toRemove]--;
            f2[toAdd]++;
            if (checkFreq(f1, f2)) {
                return true;
            }
        }
        return false;
    }
};