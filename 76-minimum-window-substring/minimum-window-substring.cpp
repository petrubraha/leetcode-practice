class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size(), n = t.size();
        if (n > m) {
            return "";
        }
        int need = 0;
        int tFreq[256] = {};
        for (int i = 0; i < n; ++i) {
            if (tFreq[t[i]] == 0) {
                need++;
            }
            tFreq[t[i]]++;
        }
        int have = 0;
        int sFreq[256] = {};
        int solL = 0, solR = m;
        for (int l = 0, r = 0; r < m; ++r) {
            char c = s[r];
            if (++sFreq[c] == tFreq[c]) {
                have++;
            }
            while (need == have) {
                if (r - l < solR - solL) {
                    solL = l;
                    solR = r;
                }
                c = s[l];
                sFreq[c]--;
                l++;
                if (tFreq[c] && sFreq[c] < tFreq[c]) {
                    have--;
                }
            }
        }
        if (solL == 0 && solR == m) {
            return "";
        }
        return s.substr(solL, solR - solL + 1);
    }
};