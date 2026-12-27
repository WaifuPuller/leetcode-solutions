# 845. Longest Mountain in Array

[Open on LeetCode](https://leetcode.com/problems/longest-mountain-in-array/)

## The problem

Find the longest contiguous part of an array that strictly increases to a peak and then strictly decreases. Both slopes must contain at least one step. Return zero if no mountain exists.

## Start with the basics

A subarray uses neighboring positions without skipping any. A mountain has at least three values. Equal neighbors break a slope, and a sequence that only rises or only falls is not a mountain.

## Algorithm

Scan adjacent values once. Track the number of rising and falling steps in the current mountain. When a new rise follows a fall, start a new climb. On each fall after a climb, update the best length using up + down + 1. Reset both counters on equal values.

## Example

For [2,1,4,7,3,2,5], the climb from 1 to 4 to 7 has two steps. The fall from 7 to 3 to 2 has two steps. Four steps cover five values, so the longest mountain has length 5.

## Cost

For n values, the scan takes O(n) time and uses O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-mountain-in-array/submissions/2225698864/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-mountain-in-array/submissions/2225698475/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-mountain-in-array/submissions/2225698041/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-mountain-in-array/submissions/2225697696/)
