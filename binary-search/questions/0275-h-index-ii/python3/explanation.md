# H-Index II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Compute the h-index from sorted citations.

## Follow the approach

Search for the first position where remaining papers do not exceed their citation count.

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
| 18 | Defines the function `hIndex` and names the values it receives. |
| 19 | Stores or updates a value with `n = len(citations)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `left, right = 0, n`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps while `left < right` remains true. |
| 22 | Stores or updates a value with `mid = (left + right + 1) >> 1`. The expression on the right is evaluated before assignment. |
| 23 | Checks `citations[n - mid] >= mid`. The following branch runs only when this test is true. |
| 24 | Stores or updates a value with `left = mid`. The expression on the right is evaluated before assignment. |
| 25 | Runs the alternative branch when the preceding condition was false. |
| 26 | Stores or updates a value with `right = mid - 1`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `left`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0275.H-Index%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. For a candidate h, look at the h-th largest citation in the sorted array.
2. If that citation is at least h, then at least h papers meet the threshold.
3. Search for the largest feasible h. Use an upper middle to avoid getting stuck.

**Example.** For [0, 1, 3, 5, 6], three papers have at least three citations, so h is 3.
