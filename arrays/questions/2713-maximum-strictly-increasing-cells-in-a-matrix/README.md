# 2713. Maximum Strictly Increasing Cells in a Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-strictly-increasing-cells-in-a-matrix/)

## What the problem asks

undefined

## Step-by-step solution

A move can go to any larger value in the same row or column. Process cells from smallest value to largest so every possible predecessor is already known.,Keep the longest path ending in each row and each column. For a cell, take one plus the larger of its row and column lengths.,Compute all lengths for equal values before updating the row and column arrays. Equal values cannot be consecutive moves.,Track the largest length found and return it.

## Worked example

For [[3,1],[3,4]], start at 1 and move to 4 in the same column. The path has length 2. The two cells containing 3 cannot lead to one another.

## Time and space

With N = m × n cells, sorting takes O(N log N) time. The scan takes O(N) time. The cell list and path lengths use O(N + m + n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
