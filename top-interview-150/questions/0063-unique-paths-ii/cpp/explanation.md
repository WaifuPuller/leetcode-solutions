# Unique Paths II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count paths through a grid with obstacles.

## Follow the approach

Set blocked cells to zero and add paths from above and left elsewhere.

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
| 8 | Stores or updates a value with `int m = obstacleGrid.size(), n = obstacleGrid[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<vector<int>> f(m, vector<int>(n));`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < m && obstacleGrid[i][0] == 0; ++i) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `f[i][0] = 1`. The expression on the right is evaluated before assignment. |
| 12 | Marks the boundary of a code block. |
| 13 | Repeats the enclosed steps using `(int j = 0; j < n && obstacleGrid[0][j] == 0; ++j) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `f[0][j] = 1`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Repeats the enclosed steps using `(int i = 1; i < m; ++i) `. Each iteration updates the loop variables. |
| 17 | Repeats the enclosed steps using `(int j = 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 18 | Checks `(obstacleGrid[i][j] == 0) `. The following branch runs only when this test is true. |
| 19 | Stores or updates a value with `f[i][j] = f[i - 1][j] + f[i][j - 1]`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Ends this function and gives back `f[m - 1][n - 1]`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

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
