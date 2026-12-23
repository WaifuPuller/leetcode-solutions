# Game of Life — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Update every cell under the Game of Life rules.

## Follow the approach

Record old and new states together so neighbor counts still use the old board.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int m = board.size(), n = board[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 10 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `int live = -board[i][j]`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int x = i - 1; x <= i + 1; ++x) `. Each iteration updates the loop variables. |
| 13 | Repeats the enclosed steps using `(int y = j - 1; y <= j + 1; ++y) `. Each iteration updates the loop variables. |
| 14 | Checks `(x >= 0 && x < m && y >= 0 && y < n && board[x][y] > 0) `. The following branch runs only when this test is true. |
| 15 | Updates a value in place using `++live`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Checks `(board[i][j] == 1 && (live < 2 \\|\\| live > 3)) `. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `board[i][j] = 2`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Checks `(board[i][j] == 0 && live == 3) `. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `board[i][j] = -1`. The expression on the right is evaluated before assignment. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 28 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 29 | Checks `(board[i][j] == 2) `. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `board[i][j] = 0`. The expression on the right is evaluated before assignment. |
| 31 | Evaluates or continues `} else if (board[i][j] == -1) {`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Stores or updates a value with `board[i][j] = 1`. The expression on the right is evaluated before assignment. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0289.Game%20of%20Life/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
