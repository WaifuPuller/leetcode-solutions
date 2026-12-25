# Minimum Path Sum — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the minimum path sum through a grid.

## Follow the approach

Accumulate the cheaper cost from above or from the left.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = grid.length, n = grid[0].length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[][] f = new int[m][n]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `f[0][0] = grid[0][0]`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `f[i][0] = f[i - 1][0] + grid[i][0]`. The expression on the right is evaluated before assignment. |
| 11 | Marks the boundary of a code block. |
| 12 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `f[0][j] = f[0][j - 1] + grid[0][j]`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 16 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 17 | Stores or updates a value with `f[i][j] = Math.min(f[i - 1][j], f[i][j - 1]) + grid[i][j]`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `f[m - 1][n - 1]`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0064.Minimum%20Path%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Set the starting cell to its own cost. Fill the first row and first column by accumulating their only possible paths.
2. For each remaining cell, choose the cheaper total from above or from the left.
3. Add the current cell's cost and return the total at the bottom-right corner.

**Example.** For [[1,3],[1,1]], the cheaper path goes down then right and costs 3.
