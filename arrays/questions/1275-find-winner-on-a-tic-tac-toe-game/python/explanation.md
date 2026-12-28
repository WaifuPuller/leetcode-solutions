# Find Winner on a Tic Tac Toe Game in Python

## What the input means

Given the moves of a 3 by 3 tic-tac-toe game, return A or B if that player won, Draw if the board is full without a winner, or Pending if play is unfinished. Moves alternate starting with A.

## Code walkthrough

1. Keep a score for each row and column and for the two diagonals. Start all scores at zero.
2. Represent A by +1 and B by -1. For each move, add the player's value to its row and column.
3. If the cell lies on the main diagonal (row equals column) or the other diagonal (row + column equals 2), update those scores too.
4. A score of 3 or -3 means one player has filled a line. Return the current player's name.
5. If no move wins, nine moves mean a draw. Otherwise the game is pending.

## Language notes

enumerate gives the turn number and coordinate pair. abs converts either winning score to 3.

## Example

For moves [[0,0],[1,0],[0,1],[1,1],[0,2]], A fills row zero. Its score becomes 3 on the fifth move, so return A.

## Time and space

Time O(m) for m moves. Extra space O(1) for the fixed-size counters.

[Accepted on LeetCode](https://leetcode.com/problems/find-winner-on-a-tic-tac-toe-game/submissions/2226941059/).
