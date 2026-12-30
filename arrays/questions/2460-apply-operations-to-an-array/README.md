# 2460. Apply Operations to an Array

[Open the problem on LeetCode](https://leetcode.com/problems/apply-operations-to-an-array/)

## What the problem asks

Walk through adjacent pairs in order. If two neighbors are equal, double the first and set the second to zero. Then move all zeroes to the end while preserving the order of other values.

## Step-by-step solution

1. Scan adjacent positions from left to right. Apply each operation immediately, so later pairs see earlier changes.
2. Use a write index to copy nonzero values toward the front in their existing order.
3. Fill the remaining positions with zeroes and return the array.

## Worked example

For [1,2,2,1,1,0], the pair of 2s becomes [4,0] and the pair of 1s becomes [2,0]. Moving zeroes gives [1,4,2,0,0,0].

## Time and space

O(n) time and O(1) extra space. The array is modified in place.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
