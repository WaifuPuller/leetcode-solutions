# 978. Longest Turbulent Subarray

[Open on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/)

## The problem

Find the longest contiguous subarray whose adjacent comparisons alternate between greater than and less than.

## Start with the basics

A turbulent subarray alternates direction at every step. Equal neighbors break the pattern. Track the best lengths ending at the previous position with an upward or downward last step.

## Algorithm

Scan adjacent pairs. If the next value is larger, extend the previous downward run. If smaller, extend the previous upward run. Reset the other direction to one. Equal values reset both. Track the maximum length.

## Example

For [9,4,2,10,7,8,8], the run [4,2,10,7,8] alternates down, up, down, up and has length 5.

## Cost

The scan takes O(n) time and O(1) extra space.

## Verification status

Draft solutions. All LeetCode submissions are pending verification.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Submission pending verification
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Submission pending verification
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Submission pending verification
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Submission pending verification
