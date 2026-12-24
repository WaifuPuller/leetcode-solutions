# Edit Distance — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = word1.length(), n = word2.length()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[][] f = new int[m + 1][n + 1]`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int j = 1; j <= n; ++j) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `f[0][j] = j`. The expression on the right is evaluated before assignment. |
| 10 | Marks the boundary of a code block. |
| 11 | Repeats the enclosed steps using `(int i = 1; i <= m; ++i) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `f[i][0] = i`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(int j = 1; j <= n; ++j) `. Each iteration updates the loop variables. |
| 14 | Checks `(word1.charAt(i - 1) == word2.charAt(j - 1)) `. The following branch runs only when this test is true. |
| 15 | Stores or updates a value with `f[i][j] = f[i - 1][j - 1]`. The expression on the right is evaluated before assignment. |
| 16 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Stores or updates a value with `f[i][j] = Math.min(f[i - 1][j], Math.min(f[i][j - 1], f[i - 1][j - 1])) + 1`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `f[m][n]`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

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
