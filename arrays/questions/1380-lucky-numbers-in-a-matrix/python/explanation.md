# Lucky Numbers in a Matrix in Python

## Understanding the task

Find values that are the smallest in their row and the largest in their column.

## Code walkthrough

1. Find the minimum value of each row.
2. Find the maximum value of each column.
3. Check each cell against its row minimum and its own column maximum. A cell matching both is lucky.
4. Return the lucky values in a list.

## Language notes

Python min finds each row minimum. zip(*matrix) groups values by column.

## Worked example

For [[3,7,8],[9,11,13],[15,16,17]], row minima are 3,9,15. Column maxima are 15,16,17. Only 15 is in both, so return [15].

## Time and space

For r rows and c columns, time is O(rc). The column maxima need O(c) space. Python's zip also creates column tuples using O(rc) space.

[Accepted on LeetCode](https://leetcode.com/problems/lucky-numbers-in-a-matrix/submissions/2227553436/).
