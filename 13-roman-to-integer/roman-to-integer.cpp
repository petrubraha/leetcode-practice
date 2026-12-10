class Solution {
public:
    int romanToInt(string s) {
        int v[23] = {};
        v['I' - 'C'] = 1;
        v['V' - 'C'] = 5;
        v['X' - 'C'] = 10;
        v['L' - 'C'] = 50;
        v['C' - 'C'] = 100;
        v['D' - 'C'] = 500;
        v['M' - 'C'] = 1000;
        int n = s.size(), maximum = 0, result = 0;
        for (int i = n - 1; i >= 0; --i) {
            int value = v[s[i] - 'C'];
            if (value >= maximum) {
                maximum = value;
                result += value;
            } else {
                result -= value;
            }
        }
        return result;
    }
};