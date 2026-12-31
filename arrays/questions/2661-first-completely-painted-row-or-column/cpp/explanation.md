# First Completely Painted Row or Column in C++

## Understanding the task

Paint matrix cells in the order given by arr. Return the first index in arr at which a whole row or column is painted. Every matrix value occurs exactly once.

## Code walkthrough

1. Record the row and column of every matrix value in a lookup table.
2. Start row and column counters at zero.
3. For each value in arr, look up its location and increment both counters.
4. Return the current index when a row reaches the number of columns or a column reaches the number of rows.

## Language notes

The vectors store the lookup and counts. The short-circuit condition returns immediately when a line is complete.

## Worked example

For arr = [1,3,4,2] and mat = [[1,4],[2,3]], painting 1 and 3 fills neither line. Painting 4 completes the first row and second column, so return index 2.

## Time and space

Time O(mn) and auxiliary space O(mn), for the lookup table and counters.

[Accepted on LeetCode](https://leetcode.com/problems/first-completely-painted-row-or-column/submissions/2228617685/).
