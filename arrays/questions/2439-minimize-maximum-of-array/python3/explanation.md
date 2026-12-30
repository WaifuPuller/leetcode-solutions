# Minimize Maximum of Array in Python3

## Understanding the task

Move units from a number to its immediate left neighbor. Find the smallest possible maximum value in the array.

## Code walkthrough

1. A prefix is the part of the array from index zero through the current index. Units can move left, so the sum of a prefix can never decrease.
2. If the maximum is at most M, a prefix of length k can hold at most k times M. Therefore M must be at least the prefix average rounded up.
3. Track the largest rounded-up prefix average. This bound is achievable by moving excess units left from the end whenever a value exceeds the bound.
4. Return the largest bound.

## Language notes

Python 3 integers can grow to hold the entire prefix sum. The // operator performs integer division.

## Worked example

For [3,7,1,6], the prefix sums are [3,10,11,17]. Rounded-up averages are [3,5,4,5], so the answer is 5.

## Time and space

O(n) time and O(1) extra space. Use a wide integer for the running sum in Java and C++.

[Accepted on LeetCode](https://leetcode.com/problems/minimize-maximum-of-array/submissions/2228290856/).
