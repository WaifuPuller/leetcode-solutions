# Minimum Window Substring — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the shortest substring containing every required character.

## Follow the approach

Expand until counts satisfy the requirement, then shrink while still valid.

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
| 18 | Defines the function `minWindow` and names the values it receives. |
| 19 | Stores or updates a value with `need = Counter(t)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `window = Counter()`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `cnt = l = 0`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `k, mi = -1, inf`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `r, c in enumerate(s)`. Each iteration updates the loop variables. |
| 24 | Updates a value in place using `window[c] += 1`. |
| 25 | Checks `need[c] >= window[c]`. The following branch runs only when this test is true. |
| 26 | Updates a value in place using `cnt += 1`. |
| 27 | Repeats the enclosed steps while `cnt == len(t)` remains true. |
| 28 | Checks `r - l + 1 < mi`. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `mi = r - l + 1`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `k = l`. The expression on the right is evaluated before assignment. |
| 31 | Checks `need[s[l]] >= window[s[l]]`. The following branch runs only when this test is true. |
| 32 | Updates a value in place using `cnt -= 1`. |
| 33 | Updates a value in place using `window[s[l]] -= 1`. |
| 34 | Updates a value in place using `l += 1`. |
| 35 | Ends this function and gives back `"" if k < 0 else s[k : k + mi]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0076.Minimum%20Window%20Substring/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
