# Valid Sudoku — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether a partially filled Sudoku is valid.

## Follow the approach

Track seen digits in each row, column and box.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `boolean[][] row = new boolean[9][9]`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `boolean[][] col = new boolean[9][9]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `boolean[][] sub = new boolean[9][9]`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < 9; ++i) `. Each iteration updates the loop variables. |
| 10 | Repeats the enclosed steps using `(int j = 0; j < 9; ++j) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `char c = board[i][j]`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(c == '.') `. The following branch runs only when this test is true. |
| 13 | Skips to the next loop iteration. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `int num = c - '0' - 1`. The expression on the right is evaluated before assignment. |
| 16 | Stores or updates a value with `int k = i / 3 * 3 + j / 3`. The expression on the right is evaluated before assignment. |
| 17 | Checks `(row[i][num] \\|\\| col[j][num] \\|\\| sub[k][num]) `. The following branch runs only when this test is true. |
| 18 | Ends this function and gives back `false`. |
| 19 | Marks the boundary of a code block. |
| 20 | Stores or updates a value with `row[i][num] = true`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `col[j][num] = true`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `sub[k][num] = true`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Ends this function and gives back `true`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0036.Valid%20Sudoku/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
