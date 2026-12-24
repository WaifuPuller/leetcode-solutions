# Maximal Square — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `maximalSquare` and names the values it receives. |
| 19 | Stores or updates a value with `m, n = len(matrix), len(matrix[0])`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `dp = [[0] * (n + 1) for _ in range(m + 1)]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `mx = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i in range(m)`. Each iteration updates the loop variables. |
| 23 | Repeats the enclosed steps using `j in range(n)`. Each iteration updates the loop variables. |
| 24 | Checks `matrix[i][j] == '1'`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `dp[i + 1][j + 1] = min(dp[i][j + 1], dp[i + 1][j], dp[i][j]) + 1`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `mx = max(mx, dp[i + 1][j + 1])`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `mx * mx`. |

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
