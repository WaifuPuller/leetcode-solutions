# Game of Life — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Update every cell under the Game of Life rules.

## Follow the approach

Record old and new states together so neighbor counts still use the old board.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = board.length, n = board[0].length`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 8 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `int live = -board[i][j]`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int x = i - 1; x <= i + 1; ++x) `. Each iteration updates the loop variables. |
| 11 | Repeats the enclosed steps using `(int y = j - 1; y <= j + 1; ++y) `. Each iteration updates the loop variables. |
| 12 | Checks `(x >= 0 && x < m && y >= 0 && y < n && board[x][y] > 0) `. The following branch runs only when this test is true. |
| 13 | Updates a value in place using `++live`. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Checks `(board[i][j] == 1 && (live < 2 \\|\\| live > 3)) `. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `board[i][j] = 2`. The expression on the right is evaluated before assignment. |
| 19 | Marks the boundary of a code block. |
| 20 | Checks `(board[i][j] == 0 && live == 3) `. The following branch runs only when this test is true. |
| 21 | Stores or updates a value with `board[i][j] = -1`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 26 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 27 | Checks `(board[i][j] == 2) `. The following branch runs only when this test is true. |
| 28 | Stores or updates a value with `board[i][j] = 0`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `} else if (board[i][j] == -1) {`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Stores or updates a value with `board[i][j] = 1`. The expression on the right is evaluated before assignment. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0289.Game%20of%20Life/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
