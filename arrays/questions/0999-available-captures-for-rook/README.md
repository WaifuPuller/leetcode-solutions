# 999. Available Captures for Rook

[Open the problem on LeetCode](https://leetcode.com/problems/available-captures-for-rook/)

## What the problem asks

An 8 by 8 chessboard contains one rook R, friendly bishops B, enemy pawns p and empty squares '.'. Count how many pawns the rook can capture in one move. A rook moves horizontally or vertically and cannot pass through a piece.

## How to solve it

1. Scan every row and column to find the rook. Row and column are zero-based indexes into the board.
2. Represent the four directions as row and column changes. For example, (0, 1) moves one square right.
3. For each direction, start on the neighboring square. Keep moving while the position is inside the board and the square is empty.
4. When the loop stops, count the square if it is still on the board and contains a pawn. A bishop blocks the path. Each direction can contribute at most one capture.

## Walkthrough

If the rook is at (3, 3), an empty square at (3, 4) followed by a pawn at (3, 5) gives one capture to the right. A bishop at (2, 3) blocks all pawns above it.

## Complexity

The board is always 8 by 8, so time and extra space are O(1). On an m by n board, the initial scan takes O(mn) time.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
