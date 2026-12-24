# N-Queens II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private int n;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private int ans;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `private boolean[] cols = new boolean[10]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `private boolean[] dg = new boolean[20]`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `private boolean[] udg = new boolean[20]`. The expression on the right is evaluated before assignment. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Stores or updates a value with `this.n = n`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `dfs(0);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Ends this function and gives back `ans`. |
| 15 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Checks `(i == n) `. The following branch runs only when this test is true. |
| 19 | Updates a value in place using `++ans`. |
| 20 | Ends this function and gives back `no value`. |
| 21 | Marks the boundary of a code block. |
| 22 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `int a = i + j, b = i - j + n`. The expression on the right is evaluated before assignment. |
| 24 | Checks `(cols[j] \\|\\| dg[a] \\|\\| udg[b]) `. The following branch runs only when this test is true. |
| 25 | Skips to the next loop iteration. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `cols[j] = true`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `dg[a] = true`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `udg[b] = true`. The expression on the right is evaluated before assignment. |
| 30 | Evaluates or continues `dfs(i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Stores or updates a value with `cols[j] = false`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `dg[a] = false`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `udg[b] = false`. The expression on the right is evaluated before assignment. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |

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
