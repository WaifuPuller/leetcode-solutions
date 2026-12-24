# N-Queens II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Count valid n-queens arrangements.

## Follow the approach

Place one queen per row while tracking used columns and diagonals.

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
| 18 | Defines the function `totalNQueens` and names the values it receives. |
| 19 | Stores or updates a value with `columns, down, up = set(), set(), set()`. The expression on the right is evaluated before assignment. |
| 20 | Defines the function `search` and names the values it receives. |
| 21 | Checks `row == n`. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `1`. |
| 23 | Stores or updates a value with `count = 0`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `col in range(n)`. Each iteration updates the loop variables. |
| 25 | Checks `col in columns or row - col in down or row + col in up`. The following branch runs only when this test is true. |
| 26 | Skips to the next loop iteration. |
| 27 | Evaluates or continues `columns.add(col)`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `down.add(row - col)`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Evaluates or continues `up.add(row + col)`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Updates a value in place using `count += search(row + 1)`. |
| 31 | Evaluates or continues `columns.remove(col)`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Evaluates or continues `down.remove(row - col)`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Evaluates or continues `up.remove(row + col)`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Ends this function and gives back `count`. |
| 35 | Ends this function and gives back `search(0)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0052.N-Queens%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Place one queen per row, tracking occupied columns and the two diagonal identifiers row minus column and row plus column.
2. Skip any column that conflicts with an occupied line. Mark a valid placement and recurse to the next row.
3. Count one solution after placing n queens. Remove the marks when returning to try another placement.

**Example.** For n = 4, there are two valid arrangements.
