# Convert 1D Array Into 2D Array in Java

## Understanding the task

Reshape a one-dimensional array into m rows and n columns in row order. Return an empty 2D array when the element count does not match.

## Code walkthrough

1. Check that m times n equals the number of input elements.
2. If the sizes differ, return an empty array.
3. For each row r and column c, the matching input index is r*n+c.
4. Fill each position and return the result.

## Language notes

Java uses nested arrays and computes the original index as r*n+c.

## Worked example

For original=[1,2,3,4,5,6], m=2 and n=3, the rows are [1,2,3] and [4,5,6].

## Time and space

O(m × n) time and space for a successful conversion. An invalid size is rejected in O(1) time.

[Accepted on LeetCode](https://leetcode.com/problems/convert-1d-array-into-2d-array/submissions/2227654721/).
