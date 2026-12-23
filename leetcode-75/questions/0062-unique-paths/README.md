# Unique Paths

[Open on LeetCode](https://leetcode.com/problems/unique-paths/)

## The task

A robot starts at the top-left of an m by n grid and can move only right or down. Count the paths to the bottom-right.

## Concepts from scratch

Every cell can be reached from the cell above or the cell to its left. The number of paths to a cell is the sum of the counts from those two cells.

## Approach

Use one row of counts, initially all one because the top row can only be reached by moving right. For each later row, update each cell by adding the count from above to the count on its left.

## Worked example

For a 3 by 3 grid, the first row is [1,1,1]. The next becomes [1,2,3], and the last becomes [1,3,6]. There are 6 paths.

## Why it works

Every path to an interior cell ends with exactly one move from above or left. These sets of paths do not overlap, so their counts can be added.

## Complexity

O(m × n) time and O(n) extra space.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
