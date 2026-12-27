# 961. N-Repeated Element in Size 2N Array

[Open on LeetCode](https://leetcode.com/problems/n-repeated-element-in-size-2n-array/)

## The problem

An array of length 2n contains n + 1 distinct values. One value occurs n times. Return that repeated value.

## Start with the basics

A set stores unique values and supports quick membership checks. The repeated value is the only value that can appear twice.

## Algorithm

Scan the array while adding values to a set. As soon as a value is already present, return it.

## Example

For [1,2,3,3], add 1, 2 and 3 to the set. The next 3 is already present, so return 3.

## Cost

The scan takes O(n) expected time and the set uses O(n) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/n-repeated-element-in-size-2n-array/submissions/2225827972/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/n-repeated-element-in-size-2n-array/submissions/2225828065/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/n-repeated-element-in-size-2n-array/submissions/2225828176/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/n-repeated-element-in-size-2n-array/submissions/2225828262/)
