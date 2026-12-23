# Game of Life — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Update every cell under the Game of Life rules.

## Follow the approach

Record old and new states together so neighbor counts still use the old board.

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
| 20 | Defines the function `gameOfLife` and names the values it receives. |
| 21 | Stores or updates a value with `m, n = (len(board), len(board[0]))`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 23 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `live = -board[i][j]`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `x in range(i - 1, i + 2)`. Each iteration updates the loop variables. |
| 26 | Repeats the enclosed steps using `y in range(j - 1, j + 2)`. Each iteration updates the loop variables. |
| 27 | Checks `0 <= x < m and 0 <= y < n and (board[x][y] > 0)`. The following branch runs only when this test is true. |
| 28 | Updates a value in place using `live += 1`. |
| 29 | Checks `board[i][j] and (live < 2 or live > 3)`. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `board[i][j] = 2`. The expression on the right is evaluated before assignment. |
| 31 | Checks `board[i][j] == 0 and live == 3`. The following branch runs only when this test is true. |
| 32 | Stores or updates a value with `board[i][j] = -1`. The expression on the right is evaluated before assignment. |
| 33 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 34 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 35 | Checks `board[i][j] == 2`. The following branch runs only when this test is true. |
| 36 | Stores or updates a value with `board[i][j] = 0`. The expression on the right is evaluated before assignment. |
| 37 | Checks `board[i][j] == -1`. The following branch runs only when this test is true. |
| 38 | Stores or updates a value with `board[i][j] = 1`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0289.Game%20of%20Life/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
