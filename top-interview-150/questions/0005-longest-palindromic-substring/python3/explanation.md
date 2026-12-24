# Longest Palindromic Substring — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the longest palindromic substring.

## Follow the approach

Expand around each possible center while characters match.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `longestPalindrome` and names the values it receives. |
| 19 | Defines the function `f` and names the values it receives. |
| 20 | Repeats the enclosed steps while `l >= 0 and r < n and s[l] == s[r]` remains true. |
| 21 | Stores or updates a value with `l, r = l - 1, r + 1`. The expression on the right is evaluated before assignment. |
| 22 | Ends this function and gives back `r - l - 1`. |
| 24 | Stores or updates a value with `n = len(s)`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `start, mx = 0, 1`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `i in range(n)`. Each iteration updates the loop variables. |
| 27 | Stores or updates a value with `a = f(i, i)`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `b = f(i, i + 1)`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `t = max(a, b)`. The expression on the right is evaluated before assignment. |
| 30 | Checks `mx < t`. The following branch runs only when this test is true. |
| 31 | Stores or updates a value with `mx = t`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `start = i - ((t - 1) >> 1)`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `s[start : start + mx]`. |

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
