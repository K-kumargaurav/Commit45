# 3 Sum

[Open on takeUforward](https://takeuforward.org/practice/dsa/3-sum)

| | |
| --- | --- |
| Topic | Arrays · FAQs(Medium) |
| A2Z level | Core |
| Companies | Adobe, Amazon, Apple, Bloomberg, BrowserStack, Capgemini, Cisco, Coforge, DoorDash, EBay, Flipkart, Goldman Sachs, Google, Hexaware Technologies, IBM, Infosys, Intuit, L, LinkedIn, Meta |
| First solved | 2027-01-02 |
| Languages | C++ |
| Confidence | Shaky |

## My approach

The optimised method to solve 3 sum.

## Complexity

- Time: O(N*logN + N²)
- Space: O(No. of triplets)

## Revision plan

- [ ] Revision 1: 2027-01-05
- [ ] Revision 2: 2027-01-12
- [ ] Revision 3: 2027-02-01

## Accepted submissions

| Date | Language | Time | Memory | Tests | Attempts | Minutes |
| --- | --- | --- | --- | --- | --- | --- |
| 2027-01-02 | C++ | 1.267 | 216.08 KiB | 128/128 | 3 | 56 |

## Problem

Given an integer array **nums**. Return all triplets such that:

- i != j, i != k, and j != k

- nums[i] + nums[j] + nums[k] == 0.

Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be returned in any order.

### Example 1:

**Input**: nums = [2, -2, 0, 3, -3, 5]

**Output**: [[-2, 0, 2], [-3, -2, 5], [-3, 0, 3]]

**Explanation**:

nums[1] + nums[2] + nums[0] = 0

nums[4] + nums[1] + nums[5] = 0

nums[4] + nums[2] + nums[3] = 0

### Example 2:

**Input**: nums = [2, -1, -1, 3, -1]

**Output**: [[-1, -1, 2]]

**Explanation**:

nums[1] + nums[2] + nums[0] = 0

Note that we have used two -1s as they are separate elements with different indexes

But we have not used the -1 at index 4 as that would create a duplicate triplet

### Now Your Turn!

Pick the correct output for the given input

**Input**: nums = [8, -6, 5, 4]

(Give answer with the output and triplets sorted in ascending order)

[][[]][-6, 5, 4][[8, 5, 4]]

Still unsure what the problem is asking ?

 

Let’s go through a few more examples, step by step, to make it clearer.

### Constraints:

- 1 <= nums.length <= 3000
- -10^4 <= nums[i] <= 10^4

### Hints

###

###

### Frequently Occurring Doubts

###

###

### Interview Follow-up Questions

###

###

Similar Problems

4 Sum

3Sum Smaller

Two Sum Less Than K

Two Sum

Count Pairs in Two Arrays

_Problem statement © takeUforward, saved for personal revision._
