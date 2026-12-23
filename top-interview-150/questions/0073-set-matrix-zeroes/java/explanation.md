# Set Matrix Zeroes — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Zero rows and columns containing a zero.

## Follow the approach

Use the first row and column as markers, remembering their original state.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = matrix.length, n = matrix[0].length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `boolean i0 = false, j0 = false`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 9 | Checks `(matrix[0][j] == 0) `. The following branch runs only when this test is true. |
| 10 | Stores or updates a value with `i0 = true`. The expression on the right is evaluated before assignment. |
| 11 | Stops the nearest loop. |
| 12 | Marks the boundary of a code block. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 15 | Checks `(matrix[i][0] == 0) `. The following branch runs only when this test is true. |
| 16 | Stores or updates a value with `j0 = true`. The expression on the right is evaluated before assignment. |
| 17 | Stops the nearest loop. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 21 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 22 | Checks `(matrix[i][j] == 0) `. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `matrix[i][0] = 0`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `matrix[0][j] = 0`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |
| 28 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 29 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 30 | Checks `(matrix[i][0] == 0 \\|\\| matrix[0][j] == 0) `. The following branch runs only when this test is true. |
| 31 | Stores or updates a value with `matrix[i][j] = 0`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 35 | Checks `(i0) `. The following branch runs only when this test is true. |
| 36 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 37 | Stores or updates a value with `matrix[0][j] = 0`. The expression on the right is evaluated before assignment. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |
| 40 | Checks `(j0) `. The following branch runs only when this test is true. |
| 41 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 42 | Stores or updates a value with `matrix[i][0] = 0`. The expression on the right is evaluated before assignment. |
| 43 | Marks the boundary of a code block. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0073.Set%20Matrix%20Zeroes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
