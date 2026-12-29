# Matrix Diagonal Sum in C++

## Understanding the task

A square matrix has a main diagonal from top left to bottom right and a second diagonal from top right to bottom left. Add the values on both diagonals, counting the center only once.

## Code walkthrough

1. Find n, the number of rows and columns.
2. For each row i, add the main diagonal entry at column i.
3. The other diagonal is at column n-1-i. Add it only if it is in a different column.
4. Return the accumulated sum.

## Language notes

C++ vector.size() returns an unsigned size, so the code converts it to int for the index arithmetic.

## Worked example

For [[1,2,3],[4,5,6],[7,8,9]], the main diagonal contributes 1+5+9 and the other contributes 3+7. The center 5 is already counted. The answer is 25.

## Time and space

O(n) time for an n by n matrix and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/matrix-diagonal-sum/submissions/2227605012/).
