# Valid Anagram — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether two strings contain the same letters.

## Follow the approach

Compare character counts.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Checks `(s.length() != t.length()) `. The following branch runs only when this test is true. |
| 7 | Ends this function and gives back `false`. |
| 8 | Marks the boundary of a code block. |
| 9 | Stores or updates a value with `int[] cnt = new int[26]`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < s.length(); ++i) `. Each iteration updates the loop variables. |
| 11 | Updates a value in place using `++cnt[s.charAt(i) - 'a']`. |
| 12 | A comment for the reader. The program does not execute it. |
| 13 | Marks the boundary of a code block. |
| 14 | Repeats the enclosed steps using `(int i = 0; i < 26; ++i) `. Each iteration updates the loop variables. |
| 15 | Checks `(cnt[i] != 0) `. The following branch runs only when this test is true. |
| 16 | Ends this function and gives back `false`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `true`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0242.Valid%20Anagram/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
