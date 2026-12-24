# Word Search — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private int m;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private int n;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `private String word;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `private char[][] board;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `m = board.length`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `n = board[0].length`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `this.word = word`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `this.board = board`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 16 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 17 | Checks `(dfs(i, j, 0)) `. The following branch runs only when this test is true. |
| 18 | Ends this function and gives back `true`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Ends this function and gives back `false`. |
| 23 | Marks the boundary of a code block. |
| 25 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 26 | Checks `(k == word.length() - 1) `. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `board[i][j] == word.charAt(k)`. |
| 28 | Marks the boundary of a code block. |
| 29 | Checks `(board[i][j] != word.charAt(k)) `. The following branch runs only when this test is true. |
| 30 | Ends this function and gives back `false`. |
| 31 | Marks the boundary of a code block. |
| 32 | Stores or updates a value with `char c = board[i][j]`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `board[i][j] = '0'`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `int[] dirs = {-1, 0, 1, 0, -1}`. The expression on the right is evaluated before assignment. |
| 35 | Repeats the enclosed steps using `(int u = 0; u < 4; ++u) `. Each iteration updates the loop variables. |
| 36 | Stores or updates a value with `int x = i + dirs[u], y = j + dirs[u + 1]`. The expression on the right is evaluated before assignment. |
| 37 | Checks `(x >= 0 && x < m && y >= 0 && y < n && board[x][y] != '0' && dfs(x, y, k + 1)) `. The following branch runs only when this test is true. |
| 38 | Ends this function and gives back `true`. |
| 39 | Marks the boundary of a code block. |
| 40 | Marks the boundary of a code block. |
| 41 | Stores or updates a value with `board[i][j] = c`. The expression on the right is evaluated before assignment. |
| 42 | Ends this function and gives back `false`. |
| 43 | Marks the boundary of a code block. |
| 44 | Marks the boundary of a code block. |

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
