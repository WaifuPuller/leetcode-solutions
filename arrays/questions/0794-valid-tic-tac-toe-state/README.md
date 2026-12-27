# 794. Valid Tic-Tac-Toe State

[Open on LeetCode](https://leetcode.com/problems/valid-tic-tac-toe-state/)

## The problem

Determine whether a tic-tac-toe board can result from alternating turns starting with X and stopping after a win.

## Concepts from the beginning

Count X and O marks and check whether either player has a winning line.

## Step by step

1. Require X's count to equal O's or exceed it by one.
2. Check rows, columns and diagonals for wins.
3. If X wins, require one extra X. If O wins, require equal counts.

## Walk through an example

A board with three X marks and no O marks is invalid.

## Cost and implementation details

O(1) time and space for the fixed 3 by 3 board.

The count checks also rule out simultaneous wins.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/valid-tic-tac-toe-state/submissions/2225636710/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/valid-tic-tac-toe-state/submissions/2225636316/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/valid-tic-tac-toe-state/submissions/2225635924/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/valid-tic-tac-toe-state/submissions/2225635494/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0794.Valid%20Tic-Tac-Toe%20State/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
