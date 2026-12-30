# Longest Subarray With Maximum Bitwise AND in Python

## Understanding the task

Find the longest contiguous run whose bitwise AND is as large as possible. Bitwise AND keeps a bit only when it is set in every number.

## Code walkthrough

1. Find the largest number in the array. A single occurrence already achieves that AND.
2. An AND cannot exceed any participating number, so only copies of the largest number can form a qualifying run.
3. Count consecutive occurrences of the largest number, resetting the count at other values. Track the best count.

## Language notes

max finds the largest value. The run counter resets whenever a different value appears.

## Worked example

For [1,2,3,3,2,2], the maximum is 3. The consecutive pair [3,3] gives AND 3 and length 2.

## Time and space

O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/longest-subarray-with-maximum-bitwise-and/submissions/2227882513/).
