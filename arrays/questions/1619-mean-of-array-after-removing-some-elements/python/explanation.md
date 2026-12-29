# Mean of Array After Removing Some Elements in Python

## Understanding the task

Remove the smallest 5% and largest 5% of the array, then average the remaining values. The length is a multiple of 20.

## Code walkthrough

1. Sort a copy so the smallest values are at the start and largest at the end.
2. Compute k = length / 20, the number to remove from each end.
3. Sum the elements from index k through length-k-1.
4. Divide the sum by length-2k using floating-point division.

## Language notes

Python 2 needs float(sum(...)) for non-integer division. // computes the integer trim count.

## Worked example

For 20 values, remove one smallest and one largest. If the sorted array contains one 1, eighteen 2s and one 3, the remaining sum is 36 and the mean is 2.

## Time and space

O(n log n) time for sorting and O(n) space for the copied array.

[Accepted on LeetCode](https://leetcode.com/problems/mean-of-array-after-removing-some-elements/submissions/2227615208/).
