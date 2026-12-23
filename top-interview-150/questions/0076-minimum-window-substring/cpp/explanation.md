# Minimum Window Substring — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the shortest substring containing every required character.

## Follow the approach

Expand until counts satisfy the requirement, then shrink while still valid.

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
| 8 | Evaluates or continues `vector<int> need(128, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<int> window(128, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(char c : t) `. Each iteration updates the loop variables. |
| 11 | Updates a value in place using `++need[c]`. |
| 12 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `int m = s.length(), n = t.length()`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `int k = -1, mi = m + 1, cnt = 0`. The expression on the right is evaluated before assignment. |
| 17 | Repeats the enclosed steps using `(int l = 0, r = 0; r < m; ++r) `. Each iteration updates the loop variables. |
| 18 | Stores or updates a value with `char c = s[r]`. The expression on the right is evaluated before assignment. |
| 19 | Checks `(++window[c] <= need[c]) `. The following branch runs only when this test is true. |
| 20 | Updates a value in place using `++cnt`. |
| 21 | Marks the boundary of a code block. |
| 23 | Repeats the enclosed steps while `(cnt == n) ` remains true. |
| 24 | Checks `(r - l + 1 < mi) `. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `mi = r - l + 1`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `k = l`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 29 | Stores or updates a value with `c = s[l]`. The expression on the right is evaluated before assignment. |
| 30 | Checks `(window[c] <= need[c]) `. The following branch runs only when this test is true. |
| 31 | A comment for the reader. The program does not execute it. |
| 32 | Marks the boundary of a code block. |
| 33 | A comment for the reader. The program does not execute it. |
| 34 | Updates a value in place using `++l`. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |
| 38 | Ends this function and gives back `k < 0 ? "" : s.substr(k, mi)`. |
| 39 | Marks the boundary of a code block. |
| 40 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0076.Minimum%20Window%20Substring/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
