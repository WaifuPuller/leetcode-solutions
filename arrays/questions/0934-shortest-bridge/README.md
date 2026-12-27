# 934. Shortest Bridge

[Open on LeetCode](https://leetcode.com/problems/shortest-bridge/)

## The problem

A square grid contains two islands of land. Find the fewest water cells to turn into land to connect the islands.

## Start with the basics

Land is 1 and water is 0. Cells connect horizontally or vertically. Depth-first search explores one island, and breadth-first search expands outward one layer at a time.

## Algorithm

Find and mark the first island using a stack. Put all its cells into a queue. Expand the queue through water in layers. The number of completed water layers is the bridge length when a cell of the second island is reached.

## Example

For [[0,1],[1,0]], the two land cells touch diagonally. Expanding one water layer reaches the second island, so the answer is 1.

## Cost

Every grid cell is visited at most a constant number of times. Time and auxiliary space are O(n²). This implementation marks visited cells in the input grid.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-bridge/submissions/2225801443/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-bridge/submissions/2225801747/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-bridge/submissions/2225802096/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-bridge/submissions/2225802225/)
