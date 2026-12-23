# Spiral Matrix — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Read a matrix in spiral order.

## Follow the approach

Walk its outer boundaries and shrink them after each side.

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
| 20 | Defines the function `spiralOrder` and names the values it receives. |
| 21 | Stores or updates a value with `m, n = (len(matrix), len(matrix[0]))`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `dirs = (0, 1, 0, -1, 0)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `i = j = k = 0`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `_ in range(m * n)`. Each iteration updates the loop variables. |
| 26 | Evaluates or continues `ans.append(matrix[i][j])`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Updates a value in place using `matrix[i][j] += 300`. |
| 28 | Stores or updates a value with `x, y = (i + dirs[k], j + dirs[k + 1])`. The expression on the right is evaluated before assignment. |
| 29 | Checks `x < 0 or x >= m or y < 0 or (y >= n) or (matrix[x][y] > 100)`. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `k = (k + 1) % 4`. The expression on the right is evaluated before assignment. |
| 31 | Updates a value in place using `i += dirs[k]`. |
| 32 | Updates a value in place using `j += dirs[k + 1]`. |
| 33 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 34 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 35 | Updates a value in place using `matrix[i][j] -= 300`. |
| 36 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0054.Spiral%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
