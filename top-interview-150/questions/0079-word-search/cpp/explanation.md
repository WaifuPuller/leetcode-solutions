# Word Search — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether a word can be traced on a grid.

## Follow the approach

Search neighboring cells recursively, marking and restoring each visited cell.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int m = board.size(), n = board[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int dirs[5] = {-1, 0, 1, 0, -1}`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `function<bool(int, int, int)> dfs = [&](int i, int j, int k) -> bool {`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(k == word.size() - 1) `. The following branch runs only when this test is true. |
| 12 | Ends this function and gives back `board[i][j] == word[k]`. |
| 13 | Marks the boundary of a code block. |
| 14 | Checks `(board[i][j] != word[k]) `. The following branch runs only when this test is true. |
| 15 | Ends this function and gives back `false`. |
| 16 | Marks the boundary of a code block. |
| 17 | Stores or updates a value with `char c = board[i][j]`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `board[i][j] = '0'`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps using `(int u = 0; u < 4; ++u) `. Each iteration updates the loop variables. |
| 20 | Stores or updates a value with `int x = i + dirs[u], y = j + dirs[u + 1]`. The expression on the right is evaluated before assignment. |
| 21 | Checks `(x >= 0 && x < m && y >= 0 && y < n && board[x][y] != '0' && dfs(x, y, k + 1)) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `true`. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `board[i][j] = c`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `false`. |
| 27 | Marks the boundary of a code block. |
| 28 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 29 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 30 | Checks `(dfs(i, j, 0)) `. The following branch runs only when this test is true. |
| 31 | Ends this function and gives back `true`. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 35 | Ends this function and gives back `false`. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |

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
