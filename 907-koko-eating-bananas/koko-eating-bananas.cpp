class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size(), r = 0;
        for (int i = 0; i < n; ++i) {
            r = max(r, piles[i]);
        }
        int l = 1;
        int result = 0;
        while (l <= r) {
            int k = l + (r - l) / 2;
            long long need = 0;
            for (int i = 0; i < n; ++i) {
                need += (piles[i] + k - 1) / k;
            }
            if (need > h) {
                l = k + 1;
            } else {
                r = k - 1;
                result = k;
            }
        }
        return result;
    }
};