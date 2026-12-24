# Unique Paths II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 18 | Defines the function `uniquePathsWithObstacles` and names the values it receives. |
| 19 | Stores or updates a value with `m, n = len(obstacleGrid), len(obstacleGrid[0])`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `f = [[0] * n for _ in range(m)]`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 22 | Checks `obstacleGrid[i][0] == 1`. The following branch runs only when this test is true. |
| 23 | Stops the nearest loop. |
| 24 | Stores or updates a value with `f[i][0] = 1`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 26 | Checks `obstacleGrid[0][j] == 1`. The following branch runs only when this test is true. |
| 27 | Stops the nearest loop. |
| 28 | Stores or updates a value with `f[0][j] = 1`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 30 | Repeats the enclosed steps using `j in range(1, n)`. Each iteration updates the loop variables. |
| 31 | Checks `obstacleGrid[i][j] == 0`. The following branch runs only when this test is true. |
| 32 | Stores or updates a value with `f[i][j] = f[i - 1][j] + f[i][j - 1]`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `f[-1][-1]`. |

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
