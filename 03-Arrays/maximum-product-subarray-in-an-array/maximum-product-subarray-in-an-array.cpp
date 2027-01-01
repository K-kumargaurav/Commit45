// Maximum Product Subarray in an Array
// https://takeuforward.org/practice/dsa/maximum-product-subarray-in-an-array
// Topic: Arrays · FAQs(Hard) · Core
// Accepted: 2027-01-01 · 0.431 · 200.38 KiB
// Complexity: time O(N²), space O(1)

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // better approach

        int n = nums.size();
        int result = nums[0];

        for (int i = 0; i < n; i++) {
            int p = nums[i];

            for (int j = i + 1; j < n; j++) {
                result = max(result, p);

                p *= nums[j];
            }

            result = max(result, p);
        }

        return result;
    }
};
