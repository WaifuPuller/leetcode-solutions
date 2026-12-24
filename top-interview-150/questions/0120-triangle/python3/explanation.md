# Triangle — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the minimum path sum through a triangle.

## Follow the approach

Work upward, adding the smaller of the two child costs.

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
| 18 | Defines the function `minimumTotal` and names the values it receives. |
| 19 | Stores or updates a value with `n = len(triangle)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `f = [0] * (n + 1)`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `i in range(n - 1, -1, -1)`. Each iteration updates the loop variables. |
| 22 | Repeats the enclosed steps using `j in range(i + 1)`. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `f[j] = min(f[j], f[j + 1]) + triangle[i][j]`. The expression on the right is evaluated before assignment. |
| 24 | Ends this function and gives back `f[0]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0120.Triangle/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Start at the bottom of the triangle, where no further move is needed.
2. For each value one row higher, add the smaller of the two reachable totals below it.
3. Reuse a one-dimensional array for these totals. The top entry becomes the minimum path sum.

**Example.** For [[2],[3,4],[6,5,7]], the minimum path 2+3+5 sums to 10.
