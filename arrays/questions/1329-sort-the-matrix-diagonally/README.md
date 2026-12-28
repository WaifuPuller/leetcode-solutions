# 1329. Sort the Matrix Diagonally

[Open the problem on LeetCode](https://leetcode.com/problems/sort-the-matrix-diagonally/)

## What the problem asks

Sort the values on each diagonal from top left to bottom right in ascending order. Each diagonal starts in the top row or the left column and can be sorted independently.

## How to solve it

1. Number diagonals by the row index minus the column index. The number d runs from 1 minus the column count to the row count minus 1.
2. For each d, start at row max(d, 0) and column max(-d, 0). Move one row down and one column right while collecting values.
3. Sort the collected values in ascending order.
4. Return to the starting cell and write the sorted values back along the same diagonal. Return the matrix after all diagonals are processed.

## Walkthrough

For [[3,3,1,1],[2,2,1,2],[1,1,1,2]], the main diagonal is [3,2,1]. Sort it to [1,2,3] and write it back to cells (0,0), (1,1), (2,2). Other diagonals are handled separately.

## Complexity

For R rows, C columns and D = min(R,C), sorting takes O(R × C × log D) time when D is at least 2. Collection and writing take O(R × C). The largest temporary list uses O(D) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
