# 1252. Cells with Odd Values in a Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/cells-with-odd-values-in-a-matrix/)

## What the problem asks

Start with an m by n matrix of zeros. For each pair [r, c], add one to every cell in row r and every cell in column c. Count how many cells are odd after all operations.

## How to solve it

1. Keep a count for each row and each column, initially zero.
2. For each pair, increment the selected row count and column count.
3. A cell at row r and column c receives rows[r] + cols[c] increments. This includes both increments if the pair selects that cell's row and column.
4. A number is odd when its remainder on division by 2 is 1. Visit each row and column combination and add the remainder to the answer.
5. Return the answer.

## Walkthrough

For m = 2, n = 3 and indices [[0, 1], [1, 1]], row counts are [1, 1] and column counts are [0, 2, 0]. Each resulting row is [1, 3, 1], so all six cells are odd.

## Complexity

For q operations, time O(q + mn). Extra space O(m + n) for the counters.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
