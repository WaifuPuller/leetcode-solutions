# Find the Index of the First Occurrence in a String — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the first occurrence of a substring.

## Follow the approach

Try each valid starting position and compare the following characters.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = haystack.length(), m = needle.length()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] nxt = new int[m]`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 1, j = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 9 | Repeats the enclosed steps while `(j > 0 && needle.charAt(i) != needle.charAt(j)) ` remains true. |
| 10 | Stores or updates a value with `j = nxt[j - 1]`. The expression on the right is evaluated before assignment. |
| 11 | Marks the boundary of a code block. |
| 12 | Checks `(needle.charAt(i) == needle.charAt(j)) `. The following branch runs only when this test is true. |
| 13 | Updates a value in place using `++j`. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `nxt[i] = j`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Repeats the enclosed steps using `(int i = 0, j = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 18 | Repeats the enclosed steps while `(j > 0 && haystack.charAt(i) != needle.charAt(j)) ` remains true. |
| 19 | Stores or updates a value with `j = nxt[j - 1]`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Checks `(haystack.charAt(i) == needle.charAt(j)) `. The following branch runs only when this test is true. |
| 22 | Updates a value in place using `++j`. |
| 23 | Marks the boundary of a code block. |
| 24 | Checks `(j == m) `. The following branch runs only when this test is true. |
| 25 | Ends this function and gives back `i - m + 1`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |
| 28 | Ends this function and gives back `-1`. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0028.Find%20the%20Index%20of%20the%20First%20Occurrence%20in%20a%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
