# Minimum Falling Path Sum II in Python

## What the input means

Choose one number from each row of a square grid. Consecutive choices must have different column numbers. Find the smallest possible sum.

## Code walkthrough

1. Let dp[c] be the smallest sum ending in column c of the previous row. The first row supplies the initial values.
2. Find the column best with the smallest dp value, then find the smallest value in any other column. This second value may equal the first when there is a tie.
3. For each column in the current row, add its value to the smallest previous sum from a different column. Use the second value only when the current column equals best.
4. Replace dp with the current row of sums. After the last row, return the smallest sum.

## Language notes

The slice copies the first row. The generator passed to min ignores the best column.

## Example

For [[1,2,3],[4,5,6],[7,8,9]], the first dp is [1,2,3]. The next row becomes [6,6,7], and the last becomes [13,14,15]. The answer is 13, using 2, 4 and 7.

## Time and space

For n rows and columns, time is O(n²). Extra space is O(n) for the previous and current rows.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-falling-path-sum-ii/submissions/2226948151/).
