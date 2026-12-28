# Sort the Matrix Diagonally in Python3

## What the input means

Sort the values on each diagonal from top left to bottom right in ascending order. Each diagonal starts in the top row or the left column and can be sorted independently.

## Code walkthrough

1. Number diagonals by the row index minus the column index. The number d runs from 1 minus the column count to the row count minus 1.
2. For each d, start at row max(d, 0) and column max(-d, 0). Move one row down and one column right while collecting values.
3. Sort the collected values in ascending order.
4. Return to the starting cell and write the sorted values back along the same diagonal. Return the matrix after all diagonals are processed.

## Language notes

Python 3 uses the same diagonal index and list sorting. The while loop stops when either matrix boundary is reached.

## Example

For [[3,3,1,1],[2,2,1,2],[1,1,1,2]], the main diagonal is [3,2,1]. Sort it to [1,2,3] and write it back to cells (0,0), (1,1), (2,2). Other diagonals are handled separately.

## Time and space

For R rows, C columns and D = min(R,C), sorting takes O(R × C × log D) time when D is at least 2. Collection and writing take O(R × C). The largest temporary list uses O(D) space.

[Accepted on LeetCode](https://leetcode.com/problems/sort-the-matrix-diagonally/submissions/2226962656/).
