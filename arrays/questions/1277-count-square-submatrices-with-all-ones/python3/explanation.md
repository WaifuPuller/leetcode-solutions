# Count Square Submatrices with All Ones in Python3

## What the input means

Given a matrix of zeros and ones, count every square submatrix containing only ones. Squares of every size count.

## Code walkthrough

1. For each cell, find the side length of the largest all-one square ending at that cell as its bottom-right corner.
2. A zero has side length zero. For a one, the largest square is one plus the minimum of the lengths above, left and diagonally above-left.
3. If the largest length is k, there are exactly k squares ending there, one of each size from 1 to k. Add k to the answer.
4. Keep one row of lengths in dp. Save the old value above before overwriting it, and carry the previous above value as diagonal. The updated dp[c - 1] is the left length.
5. Continue across all rows and return the sum. An extra leading zero in dp handles the left boundary.

## Language notes

The three values represent top, left and top-left neighbors in the conceptual table.

## Example

For [[1,1],[1,1]], the lengths are [[1,1],[1,2]]. Their sum is 5, representing four 1 by 1 squares and one 2 by 2 square.

## Time and space

Time O(R × C) and extra space O(C) for the rolling row.

[Accepted on LeetCode](https://leetcode.com/problems/count-square-submatrices-with-all-ones/submissions/2226942242/).
