# 2639. Find the Width of Columns of a Grid

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-width-of-columns-of-a-grid/)

## What the problem asks

For each column of an integer grid, find the maximum number of characters needed to write any number in that column. A negative sign counts as one character.

## Step-by-step solution

1. Create an answer array with one zero for each column.
2. Visit each row and each number in that row. Convert the number to text and measure its length. This naturally includes a minus sign and handles zero.
3. Update the column's answer with the larger of its current width and the new length.
4. Return the widths after every row has been inspected.

## Worked example

For `[[-15,1,3],[15,7,12],[5,6,-2]]`, the first column needs 3 characters for -15, the second needs 1, and the third needs 2. Return `[3,1,2]`.

## Time and space

For m rows, n columns and at most d characters per integer, conversion takes O(m n d) time. The answer takes O(n) space and each temporary string takes O(d).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
