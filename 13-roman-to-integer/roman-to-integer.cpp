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
        int n = s.size(), maximum = vals[s[n - 1] - 'C'], result = maximum;
        for (int i = n - 2; i >= 0; --i) {
            int curr = vals[s[i] - 'C'];
            if (curr < maximum) {
                result -= curr;
            } else {
                result += curr;
                maximum = curr;
            }
        }
        return result;
    }
};