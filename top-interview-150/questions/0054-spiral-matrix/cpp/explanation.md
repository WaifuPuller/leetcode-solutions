# Spiral Matrix — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Read a matrix in spiral order.

## Follow the approach

Walk its outer boundaries and shrink them after each side.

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
| 8 | Stores or updates a value with `int m = matrix.size(), n = matrix[0].size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int dirs[5] = {0, 1, 0, -1, 0}`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int i = 0, j = 0, k = 0`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `vector<int> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Repeats the enclosed steps using `(int h = m * n; h; --h) `. Each iteration updates the loop variables. |
| 13 | Evaluates or continues `ans.push_back(matrix[i][j]);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Updates a value in place using `matrix[i][j] += 300`. |
| 15 | Stores or updates a value with `int x = i + dirs[k], y = j + dirs[k + 1]`. The expression on the right is evaluated before assignment. |
| 16 | Checks `(x < 0 \\|\\| x >= m \\|\\| y < 0 \\|\\| y >= n \\|\\| matrix[x][y] > 100) `. The following branch runs only when this test is true. |
| 17 | Stores or updates a value with `k = (k + 1) % 4`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Updates a value in place using `i += dirs[k]`. |
| 20 | Updates a value in place using `j += dirs[k + 1]`. |
| 21 | Marks the boundary of a code block. |
| 22 | Repeats the enclosed steps using `(i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 23 | Repeats the enclosed steps using `(j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 24 | Updates a value in place using `matrix[i][j] -= 300`. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `ans`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0054.Spiral%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
