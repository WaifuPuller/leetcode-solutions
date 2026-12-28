# 1034. Coloring A Border

[Open the problem on LeetCode](https://leetcode.com/problems/coloring-a-border/)

## What the problem asks

Find the connected component containing the cell at row, col, using only four-directional neighbors with the same original value. Recolor only its border cells with the given color.

## How to solve it

1. Save the starting color and mark the starting cell seen. Use a stack to visit the component.
2. For each cell, inspect its four neighbors. If a neighbor is outside the grid or has a different value, the cell is on the border.
3. Push unseen neighbors with the original color onto the stack and mark them seen immediately.
4. Collect border coordinates without changing the grid during the search. Recolor those coordinates after the search, then return the grid.

## Walkthrough

In a 3 by 3 grid of ones, starting at the center visits all nine cells. The eight outer cells are on the border. The center stays one.

## Complexity

Time O(RC) and space O(RC) in the worst case for visited cells and the stack.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
