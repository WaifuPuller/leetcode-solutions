# Unique Paths II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count paths through a grid with obstacles.

## Follow the approach

Set blocked cells to zero and add paths from above and left elsewhere.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = obstacleGrid.length, n = obstacleGrid[0].length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[][] f = new int[m][n]`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 0; i < m && obstacleGrid[i][0] == 0; ++i) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `f[i][0] = 1`. The expression on the right is evaluated before assignment. |
| 10 | Marks the boundary of a code block. |
| 11 | Repeats the enclosed steps using `(int j = 0; j < n && obstacleGrid[0][j] == 0; ++j) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `f[0][j] = 1`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 15 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 16 | Checks `(obstacleGrid[i][j] == 0) `. The following branch runs only when this test is true. |
| 17 | Stores or updates a value with `f[i][j] = f[i - 1][j] + f[i][j - 1]`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `f[m - 1][n - 1]`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0063.Unique%20Paths%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Store the number of paths reaching each cell, with zero paths through obstacles.
2. Initialize the first row and column only until an obstacle blocks them.
3. For every open interior cell, add the counts from above and left. Return the bottom-right count.

**Example.** For [[0,0,0],[0,1,0],[0,0,0]], the two routes around the obstacle give 2.
