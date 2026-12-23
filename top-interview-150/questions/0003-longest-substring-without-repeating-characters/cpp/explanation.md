# Longest Substring Without Repeating Characters — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the longest substring without repeated characters.

## Follow the approach

Maintain a window and move its left edge past the previous occurrence.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Evaluates or continues `int cnt[128]{};`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `int ans = 0, n = s.size()`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int l = 0, r = 0; r < n; ++r) `. Each iteration updates the loop variables. |
| 11 | Updates a value in place using `++cnt[s[r]]`. |
| 12 | Repeats the enclosed steps while `(cnt[s[r]] > 1) ` remains true. |
| 13 | A comment for the reader. The program does not execute it. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `ans = max(ans, r - l + 1)`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `ans`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0003.Longest%20Substring%20Without%20Repeating%20Characters/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
