# Is Subsequence — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether one string is a subsequence of another.

## Follow the approach

Advance a pointer in the shorter string whenever a matching character appears.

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
| 8 | Stores or updates a value with `int m = s.size(), n = t.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int i = 0, j = 0`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(; i < m && j < n; ++j) `. Each iteration updates the loop variables. |
| 11 | Checks `(s[i] == t[j]) `. The following branch runs only when this test is true. |
| 12 | Updates a value in place using `++i`. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `i == m`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0392.Is%20Subsequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
