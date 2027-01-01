// Majority Element-I
// https://takeuforward.org/practice/dsa/majority-element-i
// Topic: Arrays · FAQs(Medium) · Core
// Accepted: 2027-01-01 · 0.151 · 200.37 KiB
// Complexity: time O(N)+O(N), space O(1)

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        int el;
        for (int i = 0; i < n; i++){
            if (cnt ==0){
                cnt = 1;
                el = nums[i];
            } else if (el == nums[i]){
                cnt++;   
            } else {
                cnt--;
            }
        }
        int cnt1 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == el) {
                cnt1++;
            }
        }
         if (cnt1 > (n / 2)) {
            return el;
        }
        return -1;
    }
};
