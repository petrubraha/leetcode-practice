class Solution {
public:
    int romanToInt(string s) {
        int vals[23] = {};
        vals['I' - 'C'] = 1;
        vals['V' - 'C'] = 5;
        vals['X' - 'C'] = 10;
        vals['L' - 'C'] = 50;
        vals['C' - 'C'] = 100;
        vals['D' - 'C'] = 500;
        vals['M' - 'C'] = 1000;
        int n = s.size(), result = 0;
        for (int i = 0; i < n - 1; ++i) {
            if (vals[s[i] - 'C'] < vals[s[i + 1] - 'C']) {
                result -= vals[s[i] - 'C'];
            } else {
                result += vals[s[i] - 'C'];
            }
        }
        result += vals[s[n - 1] - 'C'];
        return result;
    }
};