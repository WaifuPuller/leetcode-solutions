# Minimum Number of Visited Cells in a Grid in Java

## Understanding the task

Start at the top-left cell. From a cell, move right or down by at most its value. Find the minimum number of visited cells, including the start and destination. Return -1 if no path exists.

## Code walkthrough

1. Scan cells from top to bottom and left to right. All possible predecessors are already processed.
2. Keep a min-heap for the current row and one for each column. Each entry stores the number of cells visited to reach a predecessor and the farthest coordinate it can reach.
3. Remove entries from the top when their reach is too short for the current cell. The cheapest remaining row or column entry gives a candidate distance plus one.
4. The starting cell has distance one. If no predecessor can reach a cell, leave it unreachable. Insert each reachable cell with positive jump length into the row and column heaps.
5. At the destination, return its distance or -1 if unreachable. Expired entries buried in a heap can wait until they reach the top.

## Language notes

Each priority queue orders entries by their first element, the distance. `poll` removes the cheapest entry.

## Worked example

For `[[2,1,0],[1,0,0]]`, the start can reach the top-right cell or the cell below it, but neither can reach the bottom-right. The answer is -1. For a single cell, the answer is 1.

## Time and space

Let N = m * n. Each reachable cell enters at most two heaps and is removed at most once from each. Time is O(N log N) and space is O(N).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-visited-cells-in-a-grid/submissions/2228596085/).
