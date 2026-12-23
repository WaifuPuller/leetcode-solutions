# Arranging Coins — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Count complete rows of arranged coins.

## Follow the approach

Search for the largest row count whose triangular sum fits the coins.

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
| 18 | Defines the function `arrangeCoins` and names the values it receives. |
| 19 | Stores or updates a value with `left, right = 1, n`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `left < right` remains true. |
| 21 | Stores or updates a value with `mid = (left + right + 1) >> 1`. The expression on the right is evaluated before assignment. |
| 22 | Checks `(1 + mid) * mid // 2 <= n`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `left = mid`. The expression on the right is evaluated before assignment. |
| 24 | Runs the alternative branch when the preceding condition was false. |
| 25 | Stores or updates a value with `right = mid - 1`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `left`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0441.Arranging%20Coins/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. A staircase with k rows uses k times (k + 1) divided by 2 coins.
2. Search for the largest k whose required number of coins is at most n.
3. If the middle row count fits, keep it and search higher. Otherwise search lower.

**Example.** For n = 8, 3 rows use 6 coins and 4 rows need 10, so return 3.
