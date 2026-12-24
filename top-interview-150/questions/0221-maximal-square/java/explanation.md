# Maximal Square — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the largest all-ones square area.

## Follow the approach

For each cell, use the smallest of its upper, left and diagonal neighbors plus one.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = matrix.length, n = matrix[0].length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[][] dp = new int[m + 1][n + 1]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int mx = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 10 | Repeats the enclosed steps using `(int j = 0; j < n; ++j) `. Each iteration updates the loop variables. |
| 11 | Checks `(matrix[i][j] == '1') `. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `dp[i + 1][j + 1] = Math.min(Math.min(dp[i][j + 1], dp[i + 1][j]), dp[i][j]) + 1`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `mx = Math.max(mx, dp[i + 1][j + 1])`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `mx * mx`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0221.Maximal%20Square/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. For each cell containing 1, track the largest all-ones square ending there as its bottom-right corner.
2. Its side length is one plus the minimum of the values above, left and diagonally above-left.
3. Keep the largest side length seen and square it to return the area. Zero cells remain zero.

**Example.** A 2 by 2 block of ones has side 2 and area 4.
