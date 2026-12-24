# Longest Palindromic Substring — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the longest palindromic substring.

## Follow the approach

Expand around each possible center while characters match.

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
| 8 | Stores or updates a value with `int n = s.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int start = 0, mx = 1`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `auto f = [&](int l, int r) {`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(l >= 0 && r < n && s[l] == s[r]) ` remains true. |
| 12 | Updates a value in place using `l--, r++`. |
| 13 | Marks the boundary of a code block. |
| 14 | Ends this function and gives back `r - l - 1`. |
| 15 | Marks the boundary of a code block. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 17 | Stores or updates a value with `int a = f(i, i)`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `int b = f(i, i + 1)`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `int t = max(a, b)`. The expression on the right is evaluated before assignment. |
| 20 | Checks `(mx < t) `. The following branch runs only when this test is true. |
| 21 | Stores or updates a value with `mx = t`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `start = i - (t - 1 >> 1)`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Ends this function and gives back `s.substr(start, mx)`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0005.Longest%20Palindromic%20Substring/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Treat each character and each gap between characters as a possible palindrome center.
2. Expand outward while the characters match. This gives the length of the palindrome around that center.
3. Remember the longest length and its starting position, then return that slice.

**Example.** For babad, both bab and aba have length 3, so either is valid.
