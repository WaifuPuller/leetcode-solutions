# Apply Operations to an Array in Python

## Understanding the task

Walk through adjacent pairs in order. If two neighbors are equal, double the first and set the second to zero. Then move all zeroes to the end while preserving the order of other values.

## Code walkthrough

1. Scan adjacent positions from left to right. Apply each operation immediately, so later pairs see earlier changes.
2. Use a write index to copy nonzero values toward the front in their existing order.
3. Fill the remaining positions with zeroes and return the array.

## Language notes

The write index never passes the current read position, so overwriting earlier entries is safe.

## Worked example

For [1,2,2,1,1,0], the pair of 2s becomes [4,0] and the pair of 1s becomes [2,0]. Moving zeroes gives [1,4,2,0,0,0].

## Time and space

O(n) time and O(1) extra space. The array is modified in place.

[Accepted on LeetCode](https://leetcode.com/problems/apply-operations-to-an-array/submissions/2228331819/).
