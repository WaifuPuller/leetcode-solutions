# Find the Width of Columns of a Grid in C++

## Understanding the task

For each column of an integer grid, find the maximum number of characters needed to write any number in that column. A negative sign counts as one character.

## Code walkthrough

1. Create an answer array with one zero for each column.
2. Visit each row and each number in that row. Convert the number to text and measure its length. This naturally includes a minus sign and handles zero.
3. Update the column's answer with the larger of its current width and the new length.
4. Return the widths after every row has been inspected.

## Language notes

`to_string` includes the sign and `size()` gives the string length. The cast converts it to int.

## Worked example

For `[[-15,1,3],[15,7,12],[5,6,-2]]`, the first column needs 3 characters for -15, the second needs 1, and the third needs 2. Return `[3,1,2]`.

## Time and space

For m rows, n columns and at most d characters per integer, conversion takes O(m n d) time. The answer takes O(n) space and each temporary string takes O(d).

[Accepted on LeetCode](https://leetcode.com/problems/find-the-width-of-columns-of-a-grid/submissions/2228598342/).
