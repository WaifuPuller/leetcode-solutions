# Interleaving String — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int m = s1.length(), n = s2.length()`. The expression on the right is evaluated before assignment. |
| 7 | Checks `(m + n != s3.length()) `. The following branch runs only when this test is true. |
| 8 | Ends this function and gives back `false`. |
| 9 | Marks the boundary of a code block. |
| 10 | Stores or updates a value with `boolean[] f = new boolean[n + 1]`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `f[0] = true`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int i = 0; i <= m; ++i) `. Each iteration updates the loop variables. |
| 13 | Repeats the enclosed steps using `(int j = 0; j <= n; ++j) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `int k = i + j - 1`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(i > 0) `. The following branch runs only when this test is true. |
| 16 | Stores or updates a value with `f[j] &= s1.charAt(i - 1) == s3.charAt(k)`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Checks `(j > 0) `. The following branch runs only when this test is true. |
| 19 | Stores or updates a value with `f[j] \\|= (f[j - 1] & s2.charAt(j - 1) == s3.charAt(k))`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Ends this function and gives back `f[n]`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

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
