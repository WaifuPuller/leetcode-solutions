# 1391. Check if There is a Valid Path in a Grid

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-there-is-a-valid-path-in-a-grid/)

## What the problem asks

Each cell contains a street tile connecting two directions. Determine whether connected streets lead from the top-left to the bottom-right cell.

## Step-by-step solution

1. Encode each tile's exits as bits for left, right, up and down.
2. Start a breadth-first search at the top-left cell.
3. For each direction, check that the current tile has an exit, the neighbor is inside the grid, and the neighbor has the opposite exit.
4. Visit each connected neighbor once. Return true on reaching the bottom-right, or false if the queue empties.

## Worked example

In `[[1,1,3],[1,1,2]]`, move right twice along the top row, then down into the final cell. The horizontal tiles connect to tile 3, which opens downward into tile 2. The answer is true.

## Time and space

O(m × n) time and O(m × n) space for visited cells and the search queue.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
