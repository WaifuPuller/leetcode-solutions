# 1582. Special Positions in a Binary Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/special-positions-in-a-binary-matrix/)

## What the problem asks

A position containing 1 is special when every other value in its row and column is 0. Count all such positions.

## Step-by-step solution

1. Create one counter per row and one per column.
2. Visit every cell and add its value to the matching row and column counters. Since values are 0 or 1, the sums count the ones.
3. Visit the cells again. A cell qualifies when it is 1 and both its row and column counts equal 1.
4. Count qualifying cells and return the total.

## Worked example

For [[1,0,0],[0,1,0],[0,0,1]], every row and column has exactly one 1. All three diagonal positions qualify, so return 3.

## Time and space

O(rows × cols) time and O(rows + cols) extra space for the counters.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
