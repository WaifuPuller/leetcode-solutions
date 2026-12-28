# 1222. Queens That Can Attack the King

[Open the problem on LeetCode](https://leetcode.com/problems/queens-that-can-attack-the-king/)

## What the problem asks

On an 8 by 8 chessboard, find the coordinates of every queen that can attack the king. A queen attacks along a row, column or diagonal unless another queen blocks the way. Coordinates are [row, column], starting at zero.

## How to solve it

1. Mark all queen squares so a lookup tells us whether a square contains a queen.
2. From the king, consider the eight directions. A direction has a row step and a column step, each -1, 0 or 1. Skip (0, 0) because it does not move.
3. Start one square away and keep stepping while inside the board.
4. When a queen is found, add its coordinates and stop in that direction. It blocks any queens farther away.
5. Return the list after checking every direction.

## Walkthrough

With king [0, 0] and queens [0, 2], [0, 4] and [2, 2], the scan right finds [0, 2] first. The queen at [0, 4] is blocked. The diagonal scan finds [2, 2]. Return those two squares.

## Complexity

The board is fixed at 8 × 8, so time and extra space are O(1). More explicitly, marking takes O(Q) for Q queens and the scans visit at most 56 squares.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
