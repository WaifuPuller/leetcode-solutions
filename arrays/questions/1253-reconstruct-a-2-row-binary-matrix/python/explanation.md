# Reconstruct a 2-Row Binary Matrix in Python

## What the input means

Build a matrix of zeros and ones with two rows. The first row must sum to upper, the second to lower, and each column must sum to the corresponding colsum value. Return an empty result if impossible.

## Code walkthrough

1. Create two rows filled with zero. A column sum of zero needs no changes.
2. A column sum of two forces both cells to one. Fill these columns first and subtract one from each remaining row total.
3. If either remaining total is negative, no solution exists.
4. For a column sum of one, put a one in the top row if its remaining total is positive. Otherwise use the bottom row if possible. If neither can accept it, return an empty result.
5. After all columns, both remaining totals must be zero. Return the two rows if they are, or an empty result otherwise.

## Language notes

List multiplication creates a row of zeros. The conditional expression returns the rows only if both totals are satisfied.

## Example

For upper = 2, lower = 1 and colsum = [1, 2], fill the second column with two ones. The remaining totals are 1 and 0. Put the first column's one on top, giving [[1, 1], [0, 1]].

## Time and space

Time O(n) for n columns. Space O(n) for the output matrix.

[Accepted on LeetCode](https://leetcode.com/problems/reconstruct-a-2-row-binary-matrix/submissions/2226931957/).
