# Maximum Difference Between Increasing Elements in Python

## Understanding the task

Find the largest positive difference nums[j] - nums[i] with i < j. Return -1 if no later value is larger.

## Code walkthrough

1. Track the smallest value seen so far, starting with the first element.
2. For each later value, compare it with the smallest earlier value.
3. If it is larger, compute the difference and update the best result. Otherwise update the smallest value.
4. Return the best difference, or -1 if no increasing pair exists.

## Language notes

Python's slice starts at index 1, after the first value.

## Worked example

For [7,1,5,4], the smallest earlier value becomes 1. The difference 5-1=4 is the largest, so return 4.

## Time and space

O(n) time. Java and C++ use O(1) extra space. Python's nums[1:] creates an O(n) slice.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-difference-between-increasing-elements/submissions/2227652406/).
