class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        /**
fast = 2slow
fast = p + 2c - x
slow = p + c - x
p + 2c - x = 2p + 2c - 2x
0 = p - x

k = mλ
offset(x_k) = (k − μ) mod λ = (mλ − μ) mod λ = (−μ) mod λ
(−μ + d) mod λ = 0   ⇔   d ≡ μ (mod λ)
        */
        int slow = 0, fast = 0;
        do {
            slow = nums[slow];
            fast = nums[nums[fast]];
        } while (slow != fast);
        slow = 0;
        while (slow != fast) {
            slow = nums[slow];
            fast = nums[fast];
        }
        return slow;
    }
};