# 1260. Shift 2D Grid

[Open the problem on LeetCode](https://leetcode.com/problems/shift-2d-grid/)

## What the problem asks

Shift every cell of a rectangular grid k times. Each shift moves a value one place right, wrapping from the end of a row to the start of the next row and from the last cell to the first.

## How to solve it

1. Think of the grid as one long row. A cell at row r and column c has flat index r × number of columns + c.
2. The total number of cells is rows × columns. Shifting by that many places leaves the grid unchanged, so reduce k with the remainder operator.
3. Create a new grid with the same dimensions. For each input cell, add k to its flat index and take the remainder by the total size to wrap around.
4. Convert the new flat index back into a row using integer division by the number of columns, and a column using the remainder.
5. Write the original value into that destination. Return the new grid after visiting every cell.

## Walkthrough

For [[1,2,3],[4,5,6]] with k = 2, value 1 moves from flat index 0 to 2. Value 5 moves from index 4 to 0 after wrapping. The result is [[5,6,1],[2,3,4]].

## Complexity

Time O(R × C) and space O(R × C) for the new grid.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
