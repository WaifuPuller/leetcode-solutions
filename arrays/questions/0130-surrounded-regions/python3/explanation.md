# Surrounded Regions — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Capture regions of O surrounded by X.

## Follow the approach

Mark O cells reachable from the boundary, then flip only unmarked cells.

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
| 18 | Defines the function `solve` and names the values it receives. |
| 19 | Checks `not board or not board[0]`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `no value`. |
| 21 | Stores or updates a value with `rows, cols = len(board), len(board[0])`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `stack = []`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `r in range(rows)`. Each iteration updates the loop variables. |
| 24 | Repeats the enclosed steps using `c in range(cols)`. Each iteration updates the loop variables. |
| 25 | Checks `(r == 0 or r == rows - 1 or c == 0 or c == cols - 1) and board[r][c] == 'O'`. The following branch runs only when this test is true. |
| 26 | Stores or updates a value with `board[r][c] = '#'`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `stack.append((r, c))`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Repeats the enclosed steps while `stack` remains true. |
| 29 | Stores or updates a value with `r, c = stack.pop()`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps using `nr, nc in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1))`. Each iteration updates the loop variables. |
| 31 | Checks `0 <= nr < rows and 0 <= nc < cols and board[nr][nc] == 'O'`. The following branch runs only when this test is true. |
| 32 | Stores or updates a value with `board[nr][nc] = '#'`. The expression on the right is evaluated before assignment. |
| 33 | Evaluates or continues `stack.append((nr, nc))`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Repeats the enclosed steps using `r in range(rows)`. Each iteration updates the loop variables. |
| 35 | Repeats the enclosed steps using `c in range(cols)`. Each iteration updates the loop variables. |
| 36 | Stores or updates a value with `board[r][c] = 'O' if board[r][c] == '#' else 'X'`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0130.Surrounded%20Regions/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Find boundary cells containing O and mark them temporarily.
2. Explore adjacent O cells from the boundary, marking every reachable cell as safe.
3. Replace unmarked O cells with X and restore safe marks to O.

**Example.** In a board of X cells, a single interior O becomes X unless connected to the edge.
