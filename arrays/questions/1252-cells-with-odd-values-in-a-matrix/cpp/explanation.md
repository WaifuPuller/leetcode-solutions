# Cells with Odd Values in a Matrix in C++

## What the input means

Start with an m by n matrix of zeros. For each pair [r, c], add one to every cell in row r and every cell in column c. Count how many cells are odd after all operations.

## Code walkthrough

1. Keep a count for each row and each column, initially zero.
2. For each pair, increment the selected row count and column count.
3. A cell at row r and column c receives rows[r] + cols[c] increments. This includes both increments if the pair selects that cell's row and column.
4. A number is odd when its remainder on division by 2 is 1. Visit each row and column combination and add the remainder to the answer.
5. Return the answer.

## Language notes

Vectors hold the counters. A const reference reads each index pair without copying it.

## Example

For m = 2, n = 3 and indices [[0, 1], [1, 1]], row counts are [1, 1] and column counts are [0, 2, 0]. Each resulting row is [1, 3, 1], so all six cells are odd.

## Time and space

For q operations, time O(q + mn). Extra space O(m + n) for the counters.

[Accepted on LeetCode](https://leetcode.com/problems/cells-with-odd-values-in-a-matrix/submissions/2226931024/).
