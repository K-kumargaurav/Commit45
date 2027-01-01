// Maximum Product Subarray in an Array
// https://takeuforward.org/practice/dsa/maximum-product-subarray-in-an-array
// Topic: Arrays · FAQs(Hard) · Core
// Accepted: 2027-01-01 · 0.009 · 200.45 KiB
// Complexity: time O(N), space O(1)

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // optimal approach
        int n = nums.size();

        int ans = INT_MIN;

        int prefix = 1, suffix = 1;

        for (int i = 0; i < n; i++) {
            if (prefix == 0) prefix = 1;
            if (suffix == 0) suffix = 1;

            prefix *= nums[i];
            suffix *= nums[n-i-1];

            ans = max(ans, max(prefix, suffix));
        }

        return ans;
    }
};
