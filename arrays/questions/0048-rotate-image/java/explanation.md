# Rotate Image — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Rotate a square matrix clockwise in place.

## Follow the approach

Transpose across the diagonal, then reverse each row.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = matrix.length`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0; i < n >> 1; ++i) `. Each iteration updates the loop variables. |
| 8 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `int t = matrix[i][j]`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `matrix[i][j] = matrix[n - i - 1][j]`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `matrix[n - i - 1][j] = t`. The expression on the right is evaluated before assignment. |
| 12 | Marks the boundary of a code block. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 15 | Repeats the enclosed steps using `(int j = 0; j < i; ++j) `. Each iteration updates the loop variables. |
| 16 | Stores or updates a value with `int t = matrix[i][j]`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `matrix[i][j] = matrix[j][i]`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `matrix[j][i] = t`. The expression on the right is evaluated before assignment. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0048.Rotate%20Image/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
