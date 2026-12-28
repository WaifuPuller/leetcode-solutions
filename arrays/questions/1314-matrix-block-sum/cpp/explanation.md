# Matrix Block Sum in C++

## What the input means

For every cell of a rectangular matrix, add all values within k rows and k columns of that cell. Only include cells inside the matrix. Return a matrix of these sums.

## Code walkthrough

1. Build a prefix table with an extra zero row and column. prefix[r][c] holds the sum of all cells above row r and left of column c.
2. For each cell, find the top and left boundaries and clamp them to zero. The bottom and right boundaries are exclusive, so add one and clamp to the matrix dimensions.
3. Compute the rectangle sum using prefix[bottom][right] minus the two outside strips, then add prefix[top][left] because the overlap was subtracted twice.
4. Store that sum at the current cell of the answer and return the completed matrix.

## Language notes

C++ uses nested vectors for the prefix and answer tables. The algorithm uses std::min and std::max to clamp boundaries.

## Example

For mat = [[1,2,3],[4,5,6],[7,8,9]] and k = 1, the top-left block contains 1, 2, 4 and 5. Its sum is 12. The center block includes every cell and sums to 45.

## Time and space

For R rows and C columns, building the prefix table and computing all answers each take O(R × C) time. The prefix table and result each use O(R × C) space.

[Accepted on LeetCode](https://leetcode.com/problems/matrix-block-sum/submissions/2226960797/).
