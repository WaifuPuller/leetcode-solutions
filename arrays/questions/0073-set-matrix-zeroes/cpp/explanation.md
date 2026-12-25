# Set Matrix Zeroes — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Zero rows and columns containing a zero.

## Follow the approach

Use the first row and column as markers, remembering their original state.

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
| 8 | Stores or updates a value with `int m = matrix.size(), n = matrix[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `bool i0 = false, j0 = false`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 11 | Checks `(matrix[0][j] == 0) `. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `i0 = true`. The expression on the right is evaluated before assignment. |
| 13 | Stops the nearest loop. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 17 | Checks `(matrix[i][0] == 0) `. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `j0 = true`. The expression on the right is evaluated before assignment. |
| 19 | Stops the nearest loop. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 23 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 24 | Checks `(matrix[i][j] == 0) `. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `matrix[i][0] = 0`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `matrix[0][j] = 0`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 31 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 32 | Checks `(matrix[i][0] == 0 \\|\\| matrix[0][j] == 0) `. The following branch runs only when this test is true. |
| 33 | Stores or updates a value with `matrix[i][j] = 0`. The expression on the right is evaluated before assignment. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |
| 37 | Checks `(i0) `. The following branch runs only when this test is true. |
| 38 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 39 | Stores or updates a value with `matrix[0][j] = 0`. The expression on the right is evaluated before assignment. |
| 40 | Marks the boundary of a code block. |
| 41 | Marks the boundary of a code block. |
| 42 | Checks `(j0) `. The following branch runs only when this test is true. |
| 43 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 44 | Stores or updates a value with `matrix[i][0] = 0`. The expression on the right is evaluated before assignment. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |
| 47 | Marks the boundary of a code block. |
| 48 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0073.Set%20Matrix%20Zeroes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
