# First Bad Version — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the first bad version.

## Follow the approach

Binary-search for the first version for which the provided predicate is true.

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
| 17 | A comment for the reader. The program does not execute it. |
| 18 | A comment for the reader. The program does not execute it. |
| 21 | Defines a type that groups related data and operations. |
| 22 | Defines the function `firstBadVersion` and names the values it receives. |
| 23 | Stores or updates a value with `l, r = 1, n`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `l < r` remains true. |
| 25 | Stores or updates a value with `mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 26 | Checks `isBadVersion(mid)`. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 28 | Runs the alternative branch when the preceding condition was false. |
| 29 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 30 | Ends this function and gives back `l`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0278.First%20Bad%20Version/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The version checker changes from good to bad at a single boundary.
2. Check the middle version. If it is bad, keep it as a possible first bad version.
3. If it is good, move left past it. When the boundaries meet, return that version.

**Example.** For versions 1 through 5 with the first bad version 4, the search returns 4.
