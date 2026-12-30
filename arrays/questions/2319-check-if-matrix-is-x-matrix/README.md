# 2319. Check if Matrix Is X-Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-matrix-is-x-matrix/)

## What the problem asks

An X-matrix has nonzero values on both diagonals and zeros everywhere else. Check whether the square grid has this property.

## Step-by-step solution

1. Visit every cell at row i and column j.
2. A cell is on a diagonal when i equals j or i+j equals n-1.
3. Check whether the cell is nonzero. This must agree with whether it is on a diagonal.
4. Return false on a mismatch. Return true if all cells pass.

## Worked example

For [[5,0,1],[0,3,0],[4,0,2]], the corners and center are nonzero and all remaining cells are zero. The matrix passes.

## Time and space

The nested loops inspect at most n² cells, giving O(n²) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
