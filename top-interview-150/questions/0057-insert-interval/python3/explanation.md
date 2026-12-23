# Insert Interval — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Insert a new interval into sorted nonoverlapping intervals.

## Follow the approach

Copy intervals before it, merge overlaps, then copy the rest.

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
| 18 | Defines the function `insert` and names the values it receives. |
| 19 | Evaluates or continues `self, intervals: list[list[int]], newInterval: list[int]`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `) -> list[list[int]]:`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Stores or updates a value with `st, ed = newInterval`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `insert = False`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `s, e in intervals`. Each iteration updates the loop variables. |
| 25 | Checks `ed < s`. The following branch runs only when this test is true. |
| 26 | Checks `not insert`. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `ans.append([st, ed])`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `insert = True`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `ans.append([s, e])`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Checks `e < st`. The following branch runs only when this test is true. |
| 31 | Evaluates or continues `ans.append([s, e])`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Runs the alternative branch when the preceding condition was false. |
| 33 | Stores or updates a value with `st = min(st, s)`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `ed = max(ed, e)`. The expression on the right is evaluated before assignment. |
| 35 | Checks `not insert`. The following branch runs only when this test is true. |
| 36 | Evaluates or continues `ans.append([st, ed])`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0057.Insert%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
