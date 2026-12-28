# 1091. Shortest Path in Binary Matrix

[Open the problem on LeetCode](https://leetcode.com/problems/shortest-path-in-binary-matrix/)

## What the problem asks

Find the shortest path of zero cells from the top-left to the bottom-right of a square grid. You may move in any of eight directions. Count both endpoint cells in the path length. Return −1 if no path exists.

## How to solve it

1. If either endpoint is blocked, return −1 immediately.
2. Use a queue for breadth-first search. Add the starting cell with distance 1 and mark it visited by changing it to 1.
3. Remove the oldest cell. If it is the destination, return its distance. Otherwise examine all neighboring row and column offsets from −1 to 1.
4. For each in-bounds zero cell, mark it visited immediately and enqueue it with distance plus one. This prevents repeated visits.
5. If the queue empties, no path exists. Breadth-first search visits shorter paths first.

## Walkthrough

For [[0,1],[1,0]], the starting cell connects diagonally to the destination. The distance is 2.

## Complexity

Time O(n²), space O(n²) for the queue. The input grid is modified.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
