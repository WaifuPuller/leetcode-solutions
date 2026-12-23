# Find the Index of the First Occurrence in a String — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 18 | Defines the function `strStr` and names the values it receives. |
| 19 | Stores or updates a value with `n, m = len(haystack), len(needle)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `nxt = [0] * m`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `j = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i in range(1, m)`. Each iteration updates the loop variables. |
| 23 | Repeats the enclosed steps while `j and needle[i] != needle[j]` remains true. |
| 24 | Stores or updates a value with `j = nxt[j - 1]`. The expression on the right is evaluated before assignment. |
| 25 | Checks `needle[i] == needle[j]`. The following branch runs only when this test is true. |
| 26 | Updates a value in place using `j += 1`. |
| 27 | Stores or updates a value with `nxt[i] = j`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `j = 0`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `i, ch in enumerate(haystack)`. Each iteration updates the loop variables. |
| 30 | Repeats the enclosed steps while `j and ch != needle[j]` remains true. |
| 31 | Stores or updates a value with `j = nxt[j - 1]`. The expression on the right is evaluated before assignment. |
| 32 | Checks `ch == needle[j]`. The following branch runs only when this test is true. |
| 33 | Updates a value in place using `j += 1`. |
| 34 | Checks `j == m`. The following branch runs only when this test is true. |
| 35 | Ends this function and gives back `i - m + 1`. |
| 36 | Ends this function and gives back `-1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0028.Find%20the%20Index%20of%20the%20First%20Occurrence%20in%20a%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
