// Next Permutation
// https://takeuforward.org/practice/dsa/next-permutation
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-02 · 0.012 · 202.01 KiB
// Complexity: time O(N), space O(1)

class Solution {
public:
    // Optimised code
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();

        int ind = -1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i+1]) {
                ind = i;
                break;
            }
        }

        if (ind == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        for (int i = n - 1; i > ind; i--) {
            if (nums[i] > nums[ind]) {
                swap(nums[i], nums[ind]);
                break;
            }
        }

        reverse(nums.begin() + ind + 1, nums.end());
        return;
    }
};
