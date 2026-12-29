# 1572. Matrix Diagonal Sum

[Open the problem on LeetCode](https://leetcode.com/problems/matrix-diagonal-sum/)

## What the problem asks

A square matrix has a main diagonal from top left to bottom right and a second diagonal from top right to bottom left. Add the values on both diagonals, counting the center only once.

## Step-by-step solution

1. Find n, the number of rows and columns.
2. For each row i, add the main diagonal entry at column i.
3. The other diagonal is at column n-1-i. Add it only if it is in a different column.
4. Return the accumulated sum.

## Worked example

For [[1,2,3],[4,5,6],[7,8,9]], the main diagonal contributes 1+5+9 and the other contributes 3+7. The center 5 is already counted. The answer is 25.

## Time and space

O(n) time for an n by n matrix and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
