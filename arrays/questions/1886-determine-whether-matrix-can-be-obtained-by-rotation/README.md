# 1886. Determine Whether Matrix Can Be Obtained By Rotation

[Open the problem on LeetCode](https://leetcode.com/problems/determine-whether-matrix-can-be-obtained-by-rotation/)

## What the problem asks

Check whether a square matrix can become target after zero, one, two or three clockwise quarter turns.

## Step-by-step solution

1. Start with the original matrix.
2. Compare the current matrix with target. Return true if they match.
3. Rotate clockwise by moving the cell at row r, column c to row c, column n-1-r.
4. Repeat for the four orientations. Return false if none matches.

## Worked example

For [[1,2],[3,4]], one clockwise turn gives [[3,1],[4,2]]. If that is target, the second comparison succeeds.

## Time and space

O(n²) time and O(n²) extra space for the rotated matrix, with four orientations.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
