# Unique Paths II — python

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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `uniquePathsWithObstacles` and names the values it receives. |
| 21 | Stores or updates a value with `m, n = (len(obstacleGrid), len(obstacleGrid[0]))`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `f = [[0] * n for _ in range(m)]`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 24 | Checks `obstacleGrid[i][0] == 1`. The following branch runs only when this test is true. |
| 25 | Stops the nearest loop. |
| 26 | Stores or updates a value with `f[i][0] = 1`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 28 | Checks `obstacleGrid[0][j] == 1`. The following branch runs only when this test is true. |
| 29 | Stops the nearest loop. |
| 30 | Stores or updates a value with `f[0][j] = 1`. The expression on the right is evaluated before assignment. |
| 31 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 32 | Repeats the enclosed steps using `j in range(1, n)`. Each iteration updates the loop variables. |
| 33 | Checks `obstacleGrid[i][j] == 0`. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `f[i][j] = f[i - 1][j] + f[i][j - 1]`. The expression on the right is evaluated before assignment. |
| 35 | Ends this function and gives back `f[-1][-1]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0063.Unique%20Paths%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
