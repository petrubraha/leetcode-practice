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
            int curr = vals[s[i] - 'C'], next = vals[s[i + 1] - 'C'];
            if (curr < next) {
                curr *= -1;
            }
            result += curr;
        }
        result += vals[s[n - 1] - 'C'];
        return result;
    }
};