# N-Queens II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count valid n-queens arrangements.

## Follow the approach

Place one queen per row while tracking used columns and diagonals.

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
| 8 | Evaluates or continues `bitset<10> cols;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `bitset<20> dg;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `bitset<20> udg;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `function<void(int)> dfs = [&](int i) {`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(i == n) `. The following branch runs only when this test is true. |
| 14 | Updates a value in place using `++ans`. |
| 15 | Ends this function and gives back `no value`. |
| 16 | Marks the boundary of a code block. |
| 17 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 18 | Stores or updates a value with `int a = i + j, b = i - j + n`. The expression on the right is evaluated before assignment. |
| 19 | Checks `(cols[j] \\|\\| dg[a] \\|\\| udg[b]) continue;`. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `cols[j] = dg[a] = udg[b] = 1`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `dfs(i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `cols[j] = dg[a] = udg[b] = 0`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Evaluates or continues `dfs(0);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Ends this function and gives back `ans`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |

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
