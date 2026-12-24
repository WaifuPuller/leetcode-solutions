# Interleaving String — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether two strings interleave to form a third.

## Follow the approach

Track which prefixes of the first two strings can form each target prefix.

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
| 18 | Defines the function `isInterleave` and names the values it receives. |
| 19 | Stores or updates a value with `m, n = len(s1), len(s2)`. The expression on the right is evaluated before assignment. |
| 20 | Checks `m + n != len(s3)`. The following branch runs only when this test is true. |
| 21 | Ends this function and gives back `False`. |
| 22 | Stores or updates a value with `f = [True] + [False] * n`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `i in range(m + 1)`. Each iteration updates the loop variables. |
| 24 | Repeats the enclosed steps using `j in range(n + 1)`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `k = i + j - 1`. The expression on the right is evaluated before assignment. |
| 26 | Checks `i`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `f[j] &= s1[i - 1] == s3[k]`. The expression on the right is evaluated before assignment. |
| 28 | Checks `j`. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `f[j] \\|= f[j - 1] and s2[j - 1] == s3[k]`. The expression on the right is evaluated before assignment. |
| 30 | Ends this function and gives back `f[n]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0097.Interleaving%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. First check that the two source lengths add up to the target length.
2. Track whether prefixes of the two strings can form the corresponding target prefix. Each next character may come from either source if it matches.
3. Update the reachable states and return whether both full strings can be consumed.

**Example.** For aab and aac, the target aacaab can be formed while preserving each source order.
