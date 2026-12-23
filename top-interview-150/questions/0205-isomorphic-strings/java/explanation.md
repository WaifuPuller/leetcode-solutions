# Isomorphic Strings — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether two strings have a consistent character mapping.

## Follow the approach

Track mappings in both directions to prevent two letters sharing a destination.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int[] d1 = new int[256]`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] d2 = new int[256]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int n = s.length()`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `char a = s.charAt(i), b = t.charAt(i)`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(d1[a] != d2[b]) `. The following branch runs only when this test is true. |
| 12 | Ends this function and gives back `false`. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `d1[a] = i + 1`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `d2[b] = i + 1`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `true`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0205.Isomorphic%20Strings/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
