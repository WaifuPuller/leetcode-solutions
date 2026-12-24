# Climbing Stairs — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count ways to climb using one or two steps.

## Follow the approach

Each count is the sum of the previous two counts.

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
| 8 | Stores or updates a value with `vector<vector<long long>> a = {{1, 1}, {1, 0}}`. The expression on the right is evaluated before assignment. |
| 9 | Ends this function and gives back `pow(a, n - 1)[0][0]`. |
| 10 | Marks the boundary of a code block. |
| 12 | Sets the visibility of the members that follow. |
| 13 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 14 | Stores or updates a value with `int m = a.size(), n = b[0].size()`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `vector<vector<long long>> res(m, vector<long long>(n));`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 17 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 18 | Repeats the enclosed steps using `(int k = 0; k < a[0].size(); ++k) `. Each iteration updates the loop variables. |
| 19 | Updates a value in place using `res[i][j] += a[i][k] * b[k][j]`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Ends this function and gives back `res`. |
| 24 | Marks the boundary of a code block. |
| 26 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 27 | Stores or updates a value with `vector<vector<long long>> res = {{1, 1}, {0, 0}}`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps while `(n) ` remains true. |
| 29 | Checks `(n & 1) `. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `res = mul(res, a)`. The expression on the right is evaluated before assignment. |
| 31 | Marks the boundary of a code block. |
| 32 | Stores or updates a value with `a = mul(a, a)`. The expression on the right is evaluated before assignment. |
| 33 | Evaluates or continues `n >>= 1;`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Marks the boundary of a code block. |
| 35 | Ends this function and gives back `res`. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0070.Climbing%20Stairs/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. There is one way to stand at step zero and one way to reach step one.
2. To reach each later step, add the ways to reach the previous step and the step before that.
3. Keep only the two most recent counts and return the count for n.

**Example.** For n = 3, the ways are 1+1 = 2 for step 2 and 2+1 = 3 for step 3.
