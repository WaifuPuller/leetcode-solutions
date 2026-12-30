# 2577. Minimum Time to Visit a Cell In a Grid

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-time-to-visit-a-cell-in-a-grid/)

## What the problem asks

Move between neighboring grid cells, taking one second per move. Each cell can be entered only at or after its specified time. Find the earliest arrival at the bottom-right, or -1 if impossible. You cannot wait in place.

## Step-by-step solution

1. If neither neighbor of the start can be entered at time 1, there is no first move.
2. Use Dijkstra's algorithm with a minimum heap of arrival times. Store the earliest known time for each cell.
3. A move normally arrives at t+1. If the next cell opens later, you can spend extra time moving back and forth in two-step cycles. Round the opening time up to the parity of t+1.
4. Update a neighbor when this arrival improves its distance. The first time the destination is removed from the heap is optimal.

## Worked example

For grid [[0,1],[1,4]], the destination cannot be entered at time 2. Move to a neighbor at time 1, back to the start at 2, to the neighbor at 3, and into the destination at 4. The earliest arrival is 4.

## Time and space

Time O(mn log(mn)), space O(mn) for distances and the heap.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
