# Longest Substring Without Repeating Characters — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the longest substring without repeated characters.

## Follow the approach

Maintain a window and move its left edge past the previous occurrence.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int[] cnt = new int[128]`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int ans = 0, n = s.length()`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int l = 0, r = 0; r < n; ++r) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `char c = s.charAt(r)`. The expression on the right is evaluated before assignment. |
| 10 | Updates a value in place using `++cnt[c]`. |
| 11 | Repeats the enclosed steps while `(cnt[c] > 1) ` remains true. |
| 12 | A comment for the reader. The program does not execute it. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `ans = Math.max(ans, r - l + 1)`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `ans`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0003.Longest%20Substring%20Without%20Repeating%20Characters/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
