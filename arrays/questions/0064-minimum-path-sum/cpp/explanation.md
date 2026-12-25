# Minimum Path Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the minimum path sum through a grid.

## Follow the approach

Accumulate the cheaper cost from above or from the left.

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
| 8 | Stores or updates a value with `int m = grid.size(), n = grid[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `int f[m][n];`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `f[0][0] = grid[0][0]`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `f[i][0] = f[i - 1][0] + grid[i][0]`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 15 | Stores or updates a value with `f[0][j] = f[0][j - 1] + grid[0][j]`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 18 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 19 | Stores or updates a value with `f[i][j] = min(f[i - 1][j], f[i][j - 1]) + grid[i][j]`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Ends this function and gives back `f[m - 1][n - 1]`. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |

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
