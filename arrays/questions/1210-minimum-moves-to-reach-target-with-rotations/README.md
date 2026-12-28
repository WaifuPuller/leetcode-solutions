# 1210. Minimum Moves to Reach Target with Rotations

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-moves-to-reach-target-with-rotations/)

## What the problem asks

A snake occupies two adjacent empty cells in a square grid. Starting horizontally at the top left, move right, down, or rotate around the upper or left cell when the needed cells are empty. Reach the last two cells of the bottom row horizontally in the fewest moves, or return -1.

## How to solve it

1. Describe the snake by its upper-left cell (row and column) and orientation. Use 0 for horizontal and 1 for vertical.
2. Use breadth-first search, which explores all positions reached in one move before positions reached in two moves. Mark each state when adding it to the queue.
3. For a horizontal snake, move right if the new right cell is free. If the two cells below are free, move down or rotate clockwise.
4. For a vertical snake, move down if the new bottom cell is free. If the two cells to the right are free, move right or rotate counterclockwise.
5. Return the move count when the target state is removed from the queue. If the queue empties, the target is unreachable.

## Walkthrough

On an empty 2 by 2 grid, start at the top row. Move down once to reach the bottom row. The answer is 1.

## Complexity

There are at most 2n² states and a constant number of moves per state. Time and extra space are O(n²).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
