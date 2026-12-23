# Longest Substring Without Repeating Characters — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the longest substring without repeated characters.

## Follow the approach

Maintain a window and move its left edge past the previous occurrence.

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
| 18 | Defines the function `lengthOfLongestSubstring` and names the values it receives. |
| 19 | Stores or updates a value with `cnt = Counter()`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `ans = l = 0`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `r, c in enumerate(s)`. Each iteration updates the loop variables. |
| 22 | Updates a value in place using `cnt[c] += 1`. |
| 23 | Repeats the enclosed steps while `cnt[c] > 1` remains true. |
| 24 | Updates a value in place using `cnt[s[l]] -= 1`. |
| 25 | Updates a value in place using `l += 1`. |
| 26 | Stores or updates a value with `ans = max(ans, r - l + 1)`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0003.Longest%20Substring%20Without%20Repeating%20Characters/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
