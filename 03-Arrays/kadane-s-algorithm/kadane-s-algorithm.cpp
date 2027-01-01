// Kadane's Algorithm
// https://takeuforward.org/practice/dsa/kadane's-algorithm
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-01 · 0.030 · 200.47 KiB
// Complexity: time O(N), space O(1)

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // optimal approach
        long long maxi = LONG_MIN;
        long long sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            if (sum > maxi) {
                maxi = sum;
            }

            if (sum < 0) {
                sum = 0;
            }
        }
        return maxi;
    }
};
