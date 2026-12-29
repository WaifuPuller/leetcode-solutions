# 2022. Convert 1D Array Into 2D Array

[Open the problem on LeetCode](https://leetcode.com/problems/convert-1d-array-into-2d-array/)

## What the problem asks

Reshape a one-dimensional array into m rows and n columns in row order. Return an empty 2D array when the element count does not match.

## Step-by-step solution

1. Check that m times n equals the number of input elements.
2. If the sizes differ, return an empty array.
3. For each row r and column c, the matching input index is r*n+c.
4. Fill each position and return the result.

## Worked example

For original=[1,2,3,4,5,6], m=2 and n=3, the rows are [1,2,3] and [4,5,6].

## Time and space

O(m × n) time and space for a successful conversion. An invalid size is rejected in O(1) time.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
