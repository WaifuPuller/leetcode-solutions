# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Require X's count to equal O's or exceed it by one.
2. Check rows, columns and diagonals for wins.
3. If X wins, require one extra X. If O wins, require equal counts.

The win helper checks the eight possible lines.

## Example

A board with three X marks and no O marks is invalid.

## Cost

O(1) time and space for the fixed 3 by 3 board.

The count checks also rule out simultaneous wins.
