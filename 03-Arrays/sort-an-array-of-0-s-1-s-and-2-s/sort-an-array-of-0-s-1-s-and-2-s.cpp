// Sort an array of 0's 1's and 2's
// https://takeuforward.org/practice/dsa/sort-an-array-of-0's-1's-and-2's
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-02 · 0.033 · 200.68 KiB
// Complexity: time O(N), space O(1)

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        // optimal method
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while(mid <= high) {
            if (nums[mid] == 0) {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else if (nums[mid] == 1) {
                mid++;
            }
            else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};
