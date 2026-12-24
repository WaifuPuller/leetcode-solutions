# Climbing Stairs — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count ways to climb using one or two steps.

## Follow the approach

Each count is the sum of the previous two counts.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private final int[][] a = {{1, 1}, {1, 0}}`. The expression on the right is evaluated before assignment. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Ends this function and gives back `pow(a, n - 1)[0][0]`. |
| 9 | Marks the boundary of a code block. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Stores or updates a value with `int m = a.length, n = b[0].length`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `int[][] c = new int[m][n]`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 15 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 16 | Repeats the enclosed steps using `(int k = 0; k < a[0].length; ++k) `. Each iteration updates the loop variables. |
| 17 | Updates a value in place using `c[i][j] += a[i][k] * b[k][j]`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `c`. |
| 22 | Marks the boundary of a code block. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Stores or updates a value with `int[][] res = {{1, 1}, {0, 0}}`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `(n > 0) ` remains true. |
| 27 | Checks `((n & 1) == 1) `. The following branch runs only when this test is true. |
| 28 | Stores or updates a value with `res = mul(res, a)`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Evaluates or continues `n >>= 1;`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Stores or updates a value with `a = mul(a, a)`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 33 | Ends this function and gives back `res`. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |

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
