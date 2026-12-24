# Longest Palindromic Substring — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the longest palindromic substring.

## Follow the approach

Expand around each possible center while characters match.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private String s;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private int n;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Stores or updates a value with `this.s = s`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `n = s.length()`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int start = 0, mx = 1`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `int a = f(i, i)`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `int b = f(i, i + 1)`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `int t = Math.max(a, b)`. The expression on the right is evaluated before assignment. |
| 16 | Checks `(mx < t) `. The following branch runs only when this test is true. |
| 17 | Stores or updates a value with `mx = t`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `start = i - ((t - 1) >> 1)`. The expression on the right is evaluated before assignment. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `s.substring(start, start + mx)`. |
| 22 | Marks the boundary of a code block. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Repeats the enclosed steps while `(l >= 0 && r < n && s.charAt(l) == s.charAt(r)) ` remains true. |
| 26 | A comment for the reader. The program does not execute it. |
| 27 | Updates a value in place using `++r`. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `r - l - 1`. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0005.Longest%20Palindromic%20Substring/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Treat each character and each gap between characters as a possible palindrome center.
2. Expand outward while the characters match. This gives the length of the palindrome around that center.
3. Remember the longest length and its starting position, then return that slice.

**Example.** For babad, both bab and aba have length 3, so either is valid.
