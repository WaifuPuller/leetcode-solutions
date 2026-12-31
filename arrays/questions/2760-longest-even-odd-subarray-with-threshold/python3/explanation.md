# Longest Even Odd Subarray With Threshold in Python3

## Understanding the task

undefined

## Code walkthrough

A valid subarray starts with an even number, alternates parity, and contains no number above threshold.,Scan left to right, keeping the length of the valid subarray ending at the previous position.,Reset the length to zero when a value exceeds the threshold. Otherwise extend when parity changes, or start a new length-one subarray if the current value is even.,Track the maximum length seen and return it.

## Language notes

Python 3 resets current when a new valid subarray cannot extend the previous one.

## Worked example

For nums=[3,2,5,4] and threshold=5, the subarray [2,5,4] starts even and alternates. Its length 3 is the maximum.

## Time and space

Time O(n) for a single scan. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/longest-even-odd-subarray-with-threshold/submissions/2229015016/).
