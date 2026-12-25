# Coin Change — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the fewest coins needed for an amount.

## Follow the approach

Build the minimum coin count for each amount from smaller amounts.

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
| 18 | Defines the function `coinChange` and names the values it receives. |
| 19 | Stores or updates a value with `n = amount`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `f = [0] + [inf] * n`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `x in coins`. Each iteration updates the loop variables. |
| 22 | Repeats the enclosed steps using `j in range(x, n + 1)`. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `f[j] = min(f[j], f[j - x] + 1)`. The expression on the right is evaluated before assignment. |
| 24 | Ends this function and gives back `-1 if f[n] >= inf else f[n]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0322.Coin%20Change/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Let the table entry for each amount hold the fewest coins needed. Amount zero needs zero coins.
2. For each coin, consider every amount at least as large as that coin. Compare the existing answer with one plus the answer for the remaining amount.
3. Return -1 when the target entry is still unreachable.

**Example.** For coins [1,3,4] and amount 6, two 3s are optimal.
