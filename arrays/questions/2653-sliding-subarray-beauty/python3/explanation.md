# Sliding Subarray Beauty in Python3

## Understanding the task

For each consecutive window of k numbers, find its x-th smallest number. Return that number if it is negative, otherwise return zero. Values lie between -50 and 50.

## Code walkthrough

1. Keep a frequency table of negative numbers in the current window. The index for a number v is v + 50.
2. Add the new negative number and remove the number that left the window.
3. Once the window has k values, scan from -50 through -1. Subtract each frequency from x until the remaining rank reaches zero or below.
4. Record that negative value, or zero if the scan finishes without finding one.

## Language notes

The type hints describe the input list, integer parameters and returned list. They do not change the algorithm.

## Worked example

For nums = [1,-1,-3,-2,3], k = 3 and x = 2, the windows give -1, -2 and -2. The answer is [-1,-2,-2].

## Time and space

Time O(50n), which is O(n) for the fixed value range. Auxiliary space O(50), plus the output.

[Accepted on LeetCode](https://leetcode.com/problems/sliding-subarray-beauty/submissions/2228606401/).
