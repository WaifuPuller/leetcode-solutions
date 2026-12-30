# Maximum Number of Points From Grid Queries in Python

## Understanding the task

For each threshold, start at the top-left cell and visit four-directionally adjacent cells whose values are strictly below the threshold. Count the distinct reachable cells.

## Code walkthrough

1. Sort queries by threshold while keeping their original indices.
2. Put the top-left cell in a min-heap and mark it seen.
3. For each query, pop cells while the smallest value is below the threshold. Count each popped cell and add unseen neighbors to the heap.
4. Since thresholds increase, previously counted cells remain reachable. Store the count at the query's original index.

## Language notes

heapq provides a min-heap of (value,row,column) tuples. Marking on insertion prevents duplicates.

## Worked example

For grid [[1,2,3],[2,5,7],[3,5,1]] and queries [5,6,2], the reachable counts are [5,8,1].

## Time and space

With N cells and Q queries, sorting costs O(Q log Q) and heap operations cost O(N log N). Space is O(N+Q).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-points-from-grid-queries/submissions/2228369025/).
