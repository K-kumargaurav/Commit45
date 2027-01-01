// 3 Sum
// https://takeuforward.org/practice/dsa/3-sum
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-02 · 1.267 · 216.08 KiB
// Complexity: time O(N*logN + N²), space O(No. of triplets)

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // optimal approach => sort -> algorithm
        // TC => O(NlogN) + O(N*N)
        // SC => O(No. of unique tiplets)
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i-1]) continue;

            int j = i + 1;
            int k = n - 1;

            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];

                if (sum < 0) {
                    j++;
                }
                else if (sum > 0) {
                    k--;    
                }
                else {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    ans.push_back(temp);

                    j++;
                    k--;
                    while (j < k && nums[j] == nums[j-1]) j++;
                    while (j < k && nums[k] == nums[k+1]) k--;
                }
            }
        }

        return ans;
    }
};
