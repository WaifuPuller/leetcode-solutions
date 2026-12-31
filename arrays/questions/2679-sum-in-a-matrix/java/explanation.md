# Sum in a Matrix in Java

## Understanding the task

Repeatedly remove the largest remaining number from each row. In each round, add the largest of the removed numbers to the score. Return the total after all rows are empty.

## Code walkthrough

1. Sort each row in ascending order.
2. The first round removes the last number in every row, the second removes the next-to-last, and so on.
3. For each column of the sorted matrix, find the largest value across rows. Add it to the score.
4. Return the score after processing every column. The column order does not change the sum.

## Language notes

Arrays.sort sorts each integer row. Starting largest at zero is safe because values are nonnegative.

## Worked example

For [[7,2,1],[6,4,2],[6,5,3],[3,2,1]], the round maxima are 7, 5 and 3. Their sum is 15.

## Time and space

For r rows and c columns, time O(r × c log c) for sorting and O(r × c) for scanning. Sorting may use additional space depending on the language. The input rows are modified.

[Accepted on LeetCode](https://leetcode.com/problems/sum-in-a-matrix/submissions/2228966649/).
