# 1219. Path with Maximum Gold

[Open the problem on LeetCode](https://leetcode.com/problems/path-with-maximum-gold/)

## What the problem asks

The grid contains gold amounts. Zero cells are blocked. Start at any gold cell, move up, down, left or right to a gold cell, and visit each cell at most once. Return the largest amount collected on one path.

## How to solve it

1. Try each nonzero cell as a starting point. Keep the best result across all starting points.
2. The search function returns the best gold obtainable starting at a given row and column. Outside the grid or at a zero cell, return zero.
3. Save the current gold and temporarily set the cell to zero. This marks it as visited for the current path.
4. Recursively try the four neighboring cells and take the largest result. Add the gold from the current cell.
5. Restore the cell before returning. Other paths must be able to use it. This undo step is called backtracking.

## Walkthrough

For [[1, 2], [0, 3]], start at 1, move right to 2, then down to 3. The path collects 1 + 2 + 3 = 6. The zero cell cannot be entered.

## Complexity

With R rows, C columns and G gold cells, a loose upper bound is O(R × C × 4^G) time. The recursive stack uses O(G) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
