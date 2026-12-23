# Set Matrix Zeroes — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Zero rows and columns containing a zero.

## Follow the approach

Use the first row and column as markers, remembering their original state.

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
| 20 | Defines the function `setZeroes` and names the values it receives. |
| 21 | Stores or updates a value with `m, n = (len(matrix), len(matrix[0]))`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `i0 = any((v == 0 for v in matrix[0]))`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `j0 = any((matrix[i][0] == 0 for i in range(m)))`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 25 | Repeats the enclosed steps using `j in range(1, n)`. Each iteration updates the loop variables. |
| 26 | Checks `matrix[i][j] == 0`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `matrix[i][0] = matrix[0][j] = 0`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 29 | Repeats the enclosed steps using `j in range(1, n)`. Each iteration updates the loop variables. |
| 30 | Checks `matrix[i][0] == 0 or matrix[0][j] == 0`. The following branch runs only when this test is true. |
| 31 | Stores or updates a value with `matrix[i][j] = 0`. The expression on the right is evaluated before assignment. |
| 32 | Checks `i0`. The following branch runs only when this test is true. |
| 33 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 34 | Stores or updates a value with `matrix[0][j] = 0`. The expression on the right is evaluated before assignment. |
| 35 | Checks `j0`. The following branch runs only when this test is true. |
| 36 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 37 | Stores or updates a value with `matrix[i][0] = 0`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0073.Set%20Matrix%20Zeroes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
