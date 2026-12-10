class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size(), n = t.size();
        if (n > m) {
            return "";
        }
        int tF[64] = {}, sF[64] = {};
        int need = 0;
        for (int i = 0; i < n; ++i) {
            if (++tF[t[i] - 'A'] == 1) {
                ++need;
            }
        }
        int aL = 0, aR = m;
        for (int l = 0, r = 0; r < m; ++r) {
            char c = s[r] - 'A';
            if (++sF[c] == tF[c]) {
                need--;
            }
            while (need == 0) {
                if (r - l < aR - aL) {
                    aL = l;
                    aR = r;
                }
                c = s[l] - 'A';
                l++;
                if (--sF[c] < tF[c] && tF[c]) {
                    need++;
                }
            }
        }
        if (aR - aL == m) {
            return "";
        }
        return s.substr(aL, aR - aL + 1);
    }
};