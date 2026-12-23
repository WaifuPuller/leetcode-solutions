# Sqrt(x) — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the integer square root.

## Follow the approach

Search for the largest integer whose square is at most the input.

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
| 18 | Defines the function `mySqrt` and names the values it receives. |
| 19 | Stores or updates a value with `l, r = 0, x`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `l < r` remains true. |
| 21 | Stores or updates a value with `mid = (l + r + 1) >> 1`. The expression on the right is evaluated before assignment. |
| 22 | Checks `mid > x // mid`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `r = mid - 1`. The expression on the right is evaluated before assignment. |
| 24 | Runs the alternative branch when the preceding condition was false. |
| 25 | Stores or updates a value with `l = mid`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `l`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0069.Sqrt(x)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The integer square root is the largest integer whose square is at most x.
2. Search between 0 and x, choosing the upper middle so the range always shrinks.
3. Compare the middle with x divided by the middle using integer division. Keep it if its square fits, otherwise lower the right boundary.

**Example.** For x = 8, 2 fits but 3 does not, so return 2.
