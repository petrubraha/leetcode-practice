class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        if (n1 > n2) {
            return false;
        }
        int f1[26] = {}, f2[26] = {};
        for (int i = 0; i < n1; ++i) {
            f1[s1[i] - 'a']++;
            f2[s2[i] - 'a']++;
        }
        auto checkFrequencies = [](int* f1, int* f2) {
            for (int i = 0; i < 26; ++i) {
                if (f1[i] != f2[i]) {
                    return false;
                }
            }
            return true;
        };
        if (checkFrequencies(f1, f2)) {
            return true;
        }
        for (int i = 1; i < n2 - n1 + 1; ++i) {
            char c1 = s2[i - 1] - 'a', c2 = s2[i + n1 - 1] - 'a';
            if (c1 == c2) {
                continue;
            }
            f2[c1]--;
            f2[c2]++;
            if (checkFrequencies(f1, f2)) {
                return true;
            }
        }
        return false;
    }
};