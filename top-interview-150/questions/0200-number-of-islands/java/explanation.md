# Number of Islands — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count islands in a grid.

## Follow the approach

Flood-fill each unvisited land region and count how many fills start.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = grid.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int n = grid[0].length`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int[] dirs = {-1, 0, 1, 0, -1}`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `Deque<int[]> stk = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 12 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 13 | Checks `(grid[i][j] == '1') `. The following branch runs only when this test is true. |
| 14 | Stores or updates a value with `grid[i][j] = '0'`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `stk.push(new int[] {i, j});`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Repeats the enclosed steps while `(!stk.isEmpty()) ` remains true. |
| 17 | Stores or updates a value with `int[] cur = stk.pop()`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `int a = cur[0], b = cur[1]`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps using `(int k = 0; k < 4; ++k) `. Each iteration updates the loop variables. |
| 20 | Stores or updates a value with `int x = a + dirs[k]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `int y = b + dirs[k + 1]`. The expression on the right is evaluated before assignment. |
| 22 | Checks `(x >= 0 && x < m && y >= 0 && y < n && grid[x][y] == '1') `. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `grid[x][y] = '0'`. The expression on the right is evaluated before assignment. |
| 24 | Evaluates or continues `stk.push(new int[] {x, y});`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |
| 28 | Updates a value in place using `++ans`. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `ans`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0200.Number%20of%20Islands/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Scan each grid cell and start a new island count whenever unvisited land is found.
2. Mark the land as water and use a stack to visit its horizontal and vertical neighbors.
3. Mark each neighbor when adding it to the stack so the same land cannot be counted twice.

**Example.** A row [1,1,0,1] contains two islands.
