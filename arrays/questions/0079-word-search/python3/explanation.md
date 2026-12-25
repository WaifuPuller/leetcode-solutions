# Word Search — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether a word can be traced on a grid.

## Follow the approach

Search neighboring cells recursively, marking and restoring each visited cell.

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
| 18 | Defines the function `exist` and names the values it receives. |
| 19 | Stores or updates a value with `rows, cols = len(board), len(board[0])`. The expression on the right is evaluated before assignment. |
| 20 | Defines the function `search` and names the values it receives. |
| 21 | Checks `i == len(word)`. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `True`. |
| 23 | Checks `r < 0 or r >= rows or c < 0 or c >= cols or board[r][c] != word[i]`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `False`. |
| 25 | Stores or updates a value with `old = board[r][c]`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `board[r][c] = '#'`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `found = (search(r + 1, c, i + 1) or search(r - 1, c, i + 1)`. The expression on the right is evaluated before assignment. |
| 28 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 29 | Stores or updates a value with `board[r][c] = old`. The expression on the right is evaluated before assignment. |
| 30 | Ends this function and gives back `found`. |
| 31 | Ends this function and gives back `any(search(r, c, 0) for r in range(rows) for c in range(cols))`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0079.Word%20Search/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Try each board cell as the start of the word.
2. Match the current character, mark the cell temporarily and search the four neighboring cells for the next character.
3. Restore the cell after exploring. Return true when all characters have been matched.

**Example.** On a board with AB in one row, the word AB can be found by moving right.
