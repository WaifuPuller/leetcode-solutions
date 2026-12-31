# Maximum Strictly Increasing Cells in a Matrix in Java

## Understanding the task

undefined

## Code walkthrough

A move can go to any larger value in the same row or column. Process cells from smallest value to largest so every possible predecessor is already known.,Keep the longest path ending in each row and each column. For a cell, take one plus the larger of its row and column lengths.,Compute all lengths for equal values before updating the row and column arrays. Equal values cannot be consecutive moves.,Track the largest length found and return it.

## Language notes

Java sorts an array of triples using a comparator. The lengths array stores results until the group is complete.

## Worked example

For [[3,1],[3,4]], start at 1 and move to 4 in the same column. The path has length 2. The two cells containing 3 cannot lead to one another.

## Time and space

With N = m × n cells, sorting takes O(N log N) time. The scan takes O(N) time. The cell list and path lengths use O(N + m + n) space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-strictly-increasing-cells-in-a-matrix/submissions/2228992132/).
