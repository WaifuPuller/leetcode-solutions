# Coloring A Border in Python

## What the input means

Find the connected component containing the cell at row, col, using only four-directional neighbors with the same original value. Recolor only its border cells with the given color.

## Code walkthrough

1. Save the starting color and mark the starting cell seen. Use a stack to visit the component.
2. For each cell, inspect its four neighbors. If a neighbor is outside the grid or has a different value, the cell is on the border.
3. Push unseen neighbors with the original color onto the stack and mark them seen immediately.
4. Collect border coordinates without changing the grid during the search. Recolor those coordinates after the search, then return the grid.

## Language notes

The set stores coordinate tuples. Deferring recoloring preserves the original values used in neighbor checks.

## Example

In a 3 by 3 grid of ones, starting at the center visits all nine cells. The eight outer cells are on the border. The center stays one.

## Time and space

Time O(RC) and space O(RC) in the worst case for visited cells and the stack.

[Accepted on LeetCode](https://leetcode.com/problems/coloring-a-border/submissions/2226825115/).
