# Minimum Path Sum — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `minPathSum` and names the values it receives. |
| 19 | Stores or updates a value with `m, n = len(grid), len(grid[0])`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `f = [[0] * n for _ in range(m)]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `f[0][0] = grid[0][0]`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `f[i][0] = f[i - 1][0] + grid[i][0]`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `j in range(1, n)`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `f[0][j] = f[0][j - 1] + grid[0][j]`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 27 | Repeats the enclosed steps using `j in range(1, n)`. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `f[i][j] = min(f[i - 1][j], f[i][j - 1]) + grid[i][j]`. The expression on the right is evaluated before assignment. |
| 29 | Ends this function and gives back `f[-1][-1]`. |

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
