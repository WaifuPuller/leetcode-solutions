# Isomorphic Strings — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether two strings have a consistent character mapping.

## Follow the approach

Track mappings in both directions to prevent two letters sharing a destination.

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
| 8 | Evaluates or continues `int d1[256]{};`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `int d2[256]{};`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int n = s.size()`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `char a = s[i], b = t[i]`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(d1[a] != d2[b]) `. The following branch runs only when this test is true. |
| 14 | Ends this function and gives back `false`. |
| 15 | Marks the boundary of a code block. |
| 16 | Stores or updates a value with `d1[a] = d2[b] = i + 1`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `true`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0205.Isomorphic%20Strings/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
