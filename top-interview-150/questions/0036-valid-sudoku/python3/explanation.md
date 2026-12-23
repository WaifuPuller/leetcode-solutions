# Valid Sudoku — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether a partially filled Sudoku is valid.

## Follow the approach

Track seen digits in each row, column and box.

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
| 18 | Defines the function `isValidSudoku` and names the values it receives. |
| 19 | Stores or updates a value with `row = [[False] * 9 for _ in range(9)]`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `col = [[False] * 9 for _ in range(9)]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `sub = [[False] * 9 for _ in range(9)]`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i in range(9)`. Each iteration updates the loop variables. |
| 23 | Repeats the enclosed steps using `j in range(9)`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `c = board[i][j]`. The expression on the right is evaluated before assignment. |
| 25 | Checks `c == '.'`. The following branch runs only when this test is true. |
| 26 | Skips to the next loop iteration. |
| 27 | Stores or updates a value with `num = int(c) - 1`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `k = i // 3 * 3 + j // 3`. The expression on the right is evaluated before assignment. |
| 29 | Checks `row[i][num] or col[j][num] or sub[k][num]`. The following branch runs only when this test is true. |
| 30 | Ends this function and gives back `False`. |
| 31 | Stores or updates a value with `row[i][num] = True`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `col[j][num] = True`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `sub[k][num] = True`. The expression on the right is evaluated before assignment. |
| 34 | Ends this function and gives back `True`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0036.Valid%20Sudoku/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
