# Surrounded Regions — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Capture regions of O surrounded by X.

## Follow the approach

Mark O cells reachable from the boundary, then flip only unmarked cells.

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
| 9 | Evaluates or continues `vector<int> p(m * n + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `iota(p.begin(), p.end(), 0);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `function<int(int)> find = [&](int x) {`. The expression on the right is evaluated before assignment. |
| 12 | Ends this function and gives back `p[x] == x ? x : p[x] = find(p[x])`. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `int dirs[5] = {-1, 0, 1, 0, -1}`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 16 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 17 | Checks `(board[i][j] == 'O') `. The following branch runs only when this test is true. |
| 18 | Checks `(i == 0 \\|\\| i == m - 1 \\|\\| j == 0 \\|\\| j == n - 1) `. The following branch runs only when this test is true. |
| 19 | Stores or updates a value with `p[find(i * n + j)] = find(m * n)`. The expression on the right is evaluated before assignment. |
| 20 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Repeats the enclosed steps using `(int k = 0; k < 4; ++k) `. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `int x = i + dirs[k]`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `int y = j + dirs[k + 1]`. The expression on the right is evaluated before assignment. |
| 24 | Checks `(board[x][y] == 'O') `. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `p[find(x * n + y)] = find(i * n + j)`. The expression on the right is evaluated before assignment. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 33 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 34 | Checks `(board[i][j] == 'O' && find(i * n + j) != find(m * n)) `. The following branch runs only when this test is true. |
| 35 | Stores or updates a value with `board[i][j] = 'X'`. The expression on the right is evaluated before assignment. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |
| 40 | Marks the boundary of a code block. |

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
