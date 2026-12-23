# Longest Consecutive Sequence — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the longest run of consecutive integers.

## Follow the approach

Start counting only at values whose predecessor is absent.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `longestConsecutive` and names the values it receives. |
| 21 | Stores or updates a value with `s = set(nums)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `x in s`. Each iteration updates the loop variables. |
| 24 | Checks `x - 1 not in s`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `y = x + 1`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `y in s` remains true. |
| 27 | Updates a value in place using `y += 1`. |
| 28 | Stores or updates a value with `ans = max(ans, y - x)`. The expression on the right is evaluated before assignment. |
| 29 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0128.Longest%20Consecutive%20Sequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
