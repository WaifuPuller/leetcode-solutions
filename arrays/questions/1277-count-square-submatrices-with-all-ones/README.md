# 1277. Count Square Submatrices with All Ones

[Open the problem on LeetCode](https://leetcode.com/problems/count-square-submatrices-with-all-ones/)

## What the problem asks

Given a matrix of zeros and ones, count every square submatrix containing only ones. Squares of every size count.

## How to solve it

1. For each cell, find the side length of the largest all-one square ending at that cell as its bottom-right corner.
2. A zero has side length zero. For a one, the largest square is one plus the minimum of the lengths above, left and diagonally above-left.
3. If the largest length is k, there are exactly k squares ending there, one of each size from 1 to k. Add k to the answer.
4. Keep one row of lengths in dp. Save the old value above before overwriting it, and carry the previous above value as diagonal. The updated dp[c - 1] is the left length.
5. Continue across all rows and return the sum. An extra leading zero in dp handles the left boundary.

## Walkthrough

For [[1,1],[1,1]], the lengths are [[1,1],[1,2]]. Their sum is 5, representing four 1 by 1 squares and one 2 by 2 square.

## Complexity

Time O(R × C) and extra space O(C) for the rolling row.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
