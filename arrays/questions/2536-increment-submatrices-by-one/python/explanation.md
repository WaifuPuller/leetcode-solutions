# Increment Submatrices by One in Python

## Understanding the task

Start with an n by n zero matrix. Each query adds one to every cell in a rectangle. Return the final matrix.

## Code walkthrough

1. Create a difference matrix with one extra row and column.
2. For each rectangle, add one at its top-left corner, subtract one just beyond its right and bottom edges, and add one at the diagonally opposite outer corner.
3. Recover each cell by adding the prefix totals above and to the left, then subtracting the diagonal total counted twice.
4. Copy the recovered n by n region into the answer.

## Language notes

Nested lists hold the difference values. Boundary checks protect the first row and column.

## Worked example

For n=2 and query [0,0,1,0], the first column becomes one. The result is [[1,0],[1,0]].

## Time and space

Time O(q+n²) for q queries. Space O(n²) for the difference matrix and output.

[Accepted on LeetCode](https://leetcode.com/problems/increment-submatrices-by-one/submissions/2228393581/).
