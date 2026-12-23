# Find the Index of the First Occurrence in a String — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the first occurrence of a substring.

## Follow the approach

Try each valid starting position and compare the following characters.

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
| 8 | Stores or updates a value with `int n = haystack.size(), m = needle.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<int> nxt(m);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(int i = 1, j = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 11 | Repeats the enclosed steps while `(j > 0 && needle[i] != needle[j]) ` remains true. |
| 12 | Stores or updates a value with `j = nxt[j - 1]`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Checks `(needle[i] == needle[j]) `. The following branch runs only when this test is true. |
| 15 | Updates a value in place using `++j`. |
| 16 | Marks the boundary of a code block. |
| 17 | Stores or updates a value with `nxt[i] = j`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Repeats the enclosed steps using `(int i = 0, j = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 20 | Repeats the enclosed steps while `(j > 0 && haystack[i] != needle[j]) ` remains true. |
| 21 | Stores or updates a value with `j = nxt[j - 1]`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Checks `(haystack[i] == needle[j]) `. The following branch runs only when this test is true. |
| 24 | Updates a value in place using `++j`. |
| 25 | Marks the boundary of a code block. |
| 26 | Checks `(j == m) `. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `i - m + 1`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Ends this function and gives back `-1`. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0028.Find%20the%20Index%20of%20the%20First%20Occurrence%20in%20a%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
