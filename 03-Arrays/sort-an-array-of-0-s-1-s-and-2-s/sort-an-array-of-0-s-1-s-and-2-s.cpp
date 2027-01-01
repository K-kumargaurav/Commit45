// Sort an array of 0's 1's and 2's
// https://takeuforward.org/practice/dsa/sort-an-array-of-0's-1's-and-2's
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-02 · 0.033 · 200.61 KiB
// Complexity: time O(2N), space O(1)

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        // better method
        int count0 = 0, count1 = 0, count2 = 0;

        // Counting the number of 0s, 1s, and 2s in the array
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) count0++;
            else if (nums[i] == 1) count1++;
            else count2++;
        }

        // now placing the element in the original array
        for (int i = 0; i < count0; i++) nums[i] = 0;
        for (int i = count0; i < count0 + count1; i++) nums[i] = 1;
        for (int i = count0 + count1; i < nums.size(); i++) nums[i] = 2; 

    }
};
