# Minimum Window Substring — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the shortest substring containing every required character.

## Follow the approach

Expand until counts satisfy the requirement, then shrink while still valid.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int[] need = new int[128]`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] window = new int[128]`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(char c : t.toCharArray()) `. Each iteration updates the loop variables. |
| 9 | Updates a value in place using `++need[c]`. |
| 10 | Marks the boundary of a code block. |
| 11 | Stores or updates a value with `int m = s.length(), n = t.length()`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `int k = -1, mi = m + 1, cnt = 0`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(int l = 0, r = 0; r < m; ++r) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `char c = s.charAt(r)`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(++window[c] <= need[c]) `. The following branch runs only when this test is true. |
| 16 | Updates a value in place using `++cnt`. |
| 17 | Marks the boundary of a code block. |
| 18 | Repeats the enclosed steps while `(cnt == n) ` remains true. |
| 19 | Checks `(r - l + 1 < mi) `. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `mi = r - l + 1`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `k = l`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Stores or updates a value with `c = s.charAt(l)`. The expression on the right is evaluated before assignment. |
| 24 | Checks `(window[c] <= need[c]) `. The following branch runs only when this test is true. |
| 25 | A comment for the reader. The program does not execute it. |
| 26 | Marks the boundary of a code block. |
| 27 | A comment for the reader. The program does not execute it. |
| 28 | Updates a value in place using `++l`. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Ends this function and gives back `k < 0 ? "" : s.substring(k, k + mi)`. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0076.Minimum%20Window%20Substring/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
