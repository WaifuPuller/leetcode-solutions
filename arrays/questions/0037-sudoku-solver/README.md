# 37. Sudoku Solver

[Open on LeetCode](https://leetcode.com/problems/sudoku-solver/)

## The problem

Fill each empty Sudoku cell with a digit from 1 through 9. Every row, column and 3 by 3 box must contain each digit once.

## Concepts from the beginning

Backtracking tries a valid digit, explores the remaining cells, and undoes the choice when it leads to a dead end.

## Step by step

1. Scan the board, recording which digits already occur in each row, column and box. Collect the empty cells in a list.
2. At the next empty cell, try each digit whose row, column and box flags are all clear.
3. Mark the flags and write the digit, then recursively fill the next cell.
4. After exploring, clear the flags. A success flag stops further search when all empty cells have been filled.

## Walk through an example

If an empty cell is in a row containing 1 and 3, a column containing 2, and a box containing 5, those digits cannot be tried. If the first allowed digit later leaves no valid choice, back up and try the next digit.

## Cost and implementation details

Worst case O(9^e) search for e empty cells. The flag tables and recursion use O(1 + e) space for the fixed 9 by 9 board.

Row and column numbers start at zero in code. Integer division by 3 identifies the box. The success flag leaves the completed board in place.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sudoku-solver/submissions/2224563586/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sudoku-solver/submissions/2224563748/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sudoku-solver/submissions/2224563898/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sudoku-solver/submissions/2224564019/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0037.Sudoku%20Solver/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
