// Majority Element-II
// https://takeuforward.org/practice/dsa/majority-element-ii
// Topic: Arrays · FAQs(Hard) · Core
// Accepted: 2027-01-01 · 0.050 · 214.04 KiB
// Complexity: time O(N), space O(N)

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        // better method
        int n = nums.size();

        vector<int> result;

        unordered_map<int, int> map;

        int mini = int(n / 3) + 1;

        for (int i = 0; i < n; i++) {
            map[nums[i]]++;

            if(map[nums[i]] == mini) {
                result.push_back(nums[i]);
            }

            if (result.size() == 2) {
                break;
            }
        }

        return result;
    }
};
