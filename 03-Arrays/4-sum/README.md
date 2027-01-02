# 4 Sum

[Open on takeUforward](https://takeuforward.org/practice/dsa/4-sum)

| | |
| --- | --- |
| Topic | Arrays · FAQs(Medium) |
| A2Z level | Pro |
| Companies | Accenture, Adobe, Airbnb, Amazon, American Express, Apple, Atlassian, Bloomberg, BrowserStack, Capgemini, Capital One, Cisco, Citadel, Coforge, Cognizant, D. E. Shaw, EBay, Flipkart, Goldman Sachs, Google |
| First solved | 2027-01-02 |
| Languages | C++ |
| Confidence | Shaky |

## My approach

optimal approach.

## Complexity

- Time: O(N³)
- Space: O(No. of quadruplets)

## Revision plan

- [ ] Revision 1: 2027-01-05
- [ ] Revision 2: 2027-01-12
- [ ] Revision 3: 2027-02-01

## Accepted submissions

| Date | Language | Time | Memory | Tests | Attempts | Minutes |
| --- | --- | --- | --- | --- | --- | --- |
| 2027-01-02 | C++ | 0.490 | 216.37 KiB | 70/70 | 2 | 75 |

## Problem

Given an integer array **nums** and an integer **target**. Return all quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:

- a, b, c, d are all distinct valid indices of nums.

- nums[a] + nums[b] + nums[c] + nums[d] == target.

Notice that the solution set must not contain duplicate quadruplets. One element can be a part of multiple quadruplets. The output and the quadruplets can be returned in any order.

### Example 1:

**Input**: nums = [1, -2, 3, 5, 7, 9], target = 7

**Output**: [[-2, 1, 3, 5]]

**Explanation**:

nums[1] + nums[0] + nums[2] + nums[3] = 7

### Example 2:

**Input**: nums = [7, -7, 1, 2, 14, 3], target = 9

**Output**: []

**Explanation**:

No quadruplets are present which add upto 9

### Now Your Turn!

Pick the correct output for the given input

Input: nums = [1, 1, 3, 4, -3], target = 5

(Give answer with the output and quadruplets sorted in ascending order)

[-3, 1, 3, 4][[-3, 1, 4, 3], [-3, 1, 3, 4]][[-3, 4, 3, 1]][[-3, 1, 3, 4]]

Still unsure what the problem is asking ?

 

Let’s go through a few more examples, step by step, to make it clearer.

### Constraints:

- 1 <= nums.length <= 200
- -10^4 <= nums[i] <= 10^4
- -10^4 <= target <= 10^4

### Fun Facts

###

###

Similar Problems

3 Sum

3Sum Smaller

Two Sum

Two Sum Less Than K

Number of Divisible Triplet Sums

_Problem statement © takeUforward, saved for personal revision._
