// Sort an array of 0's 1's and 2's
// https://takeuforward.org/practice/dsa/sort-an-array-of-0's-1's-and-2's
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-02 · 0.072 · 203.74 KiB
// Complexity: time O(N*logN), space O(1)

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        // brute force method
        sort(nums.begin(), nums.end());
    }
};
