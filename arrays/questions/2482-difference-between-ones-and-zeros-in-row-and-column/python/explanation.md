# Difference Between Ones and Zeros in Row and Column in Python

## Understanding the task

For each cell, calculate the number of ones in its row and column minus the number of zeros in its row and column. Return the resulting matrix.

## Code walkthrough

1. Count ones in every row and column.
2. A row with n cells and r ones has n-r zeros. A column with m cells and c ones has m-c zeros.
3. Substitute into the required formula to get 2 × (r+c) - m - n.
4. Fill each answer cell using its row and column counts.

## Language notes

sum(row) counts ones because each cell is either 0 or 1. The nested comprehension builds the output.

## Worked example

For grid [[0,1,1],[1,0,1],[0,0,1]], row counts are [2,2,1] and column counts are [1,1,3]. At (0,0), 2 × (2+1)-3-3 = 0.

## Time and space

Time O(m × n). The row and column counts use O(m+n) auxiliary space, and the returned matrix uses O(m × n).

[Accepted on LeetCode](https://leetcode.com/problems/difference-between-ones-and-zeros-in-row-and-column/submissions/2228349808/).
