# 1275. Find Winner on a Tic Tac Toe Game

[Open the problem on LeetCode](https://leetcode.com/problems/find-winner-on-a-tic-tac-toe-game/)

## What the problem asks

Given the moves of a 3 by 3 tic-tac-toe game, return A or B if that player won, Draw if the board is full without a winner, or Pending if play is unfinished. Moves alternate starting with A.

## How to solve it

1. Keep a score for each row and column and for the two diagonals. Start all scores at zero.
2. Represent A by +1 and B by -1. For each move, add the player's value to its row and column.
3. If the cell lies on the main diagonal (row equals column) or the other diagonal (row + column equals 2), update those scores too.
4. A score of 3 or -3 means one player has filled a line. Return the current player's name.
5. If no move wins, nine moves mean a draw. Otherwise the game is pending.

## Walkthrough

For moves [[0,0],[1,0],[0,1],[1,1],[0,2]], A fills row zero. Its score becomes 3 on the fifth move, so return A.

## Complexity

Time O(m) for m moves. Extra space O(1) for the fixed-size counters.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
