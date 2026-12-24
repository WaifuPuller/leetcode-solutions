# Edit Distance — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the minimum edits between two strings.

## Follow the approach

Fill a table using insertion, deletion and replacement costs.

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
| 18 | Defines the function `minDistance` and names the values it receives. |
| 19 | Stores or updates a value with `m, n = len(word1), len(word2)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `f = [[0] * (n + 1) for _ in range(m + 1)]`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `j in range(1, n + 1)`. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `f[0][j] = j`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `i, a in enumerate(word1, 1)`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `f[i][0] = i`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `j, b in enumerate(word2, 1)`. Each iteration updates the loop variables. |
| 26 | Checks `a == b`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `f[i][j] = f[i - 1][j - 1]`. The expression on the right is evaluated before assignment. |
| 28 | Runs the alternative branch when the preceding condition was false. |
| 29 | Stores or updates a value with `f[i][j] = min(f[i - 1][j], f[i][j - 1], f[i - 1][j - 1]) + 1`. The expression on the right is evaluated before assignment. |
| 30 | Ends this function and gives back `f[m][n]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0072.Edit%20Distance/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Let the table entry for two prefixes hold the minimum edits needed to transform one into the other.
2. If the last characters match, use the diagonal entry. Otherwise consider deletion, insertion and replacement.
3. Add one to the smallest edit choice. The final table entry is the distance.

**Example.** For horse to ros, replacing h, deleting r and deleting e takes three edits.
