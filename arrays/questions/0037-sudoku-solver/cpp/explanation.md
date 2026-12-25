# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan the board, recording which digits already occur in each row, column and box. Collect the empty cells in a list.
2. At the next empty cell, try each digit whose row, column and box flags are all clear.
3. Mark the flags and write the digit, then recursively fill the next cell.
4. After exploring, clear the flags. A success flag stops further search when all empty cells have been filled.

The row, col and block tables store whether a digit is already used. Each empty cell is stored in t. The recursive search receives k, the next cell to fill. It marks all three tables before recursing and clears them afterward. The ok flag stops the search once the last cell has been filled.

## Example

If an empty cell is in a row containing 1 and 3, a column containing 2, and a box containing 5, those digits cannot be tried. If the first allowed digit later leaves no valid choice, back up and try the next digit.

## Cost

Worst case O(9^e) search for e empty cells. The flag tables and recursion use O(1 + e) space for the fixed 9 by 9 board.

Row and column numbers start at zero in code. Integer division by 3 identifies the box. The success flag leaves the completed board in place.
