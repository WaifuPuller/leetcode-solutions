# Russian Doll Envelopes — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the largest chain of nesting envelopes.

## Follow the approach

Sort widths ascending and heights descending, then find a longest increasing sequence of heights.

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
| 18 | Defines the function `maxEnvelopes` and names the values it receives. |
| 19 | Stores or updates a value with `envelopes.sort(key=lambda x: (x[0], -x[1]))`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `d = [envelopes[0][1]]`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `_, h in envelopes[1:]`. Each iteration updates the loop variables. |
| 22 | Checks `h > d[-1]`. The following branch runs only when this test is true. |
| 23 | Evaluates or continues `d.append(h)`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Runs the alternative branch when the preceding condition was false. |
| 25 | Stores or updates a value with `idx = bisect_left(d, h)`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `d[idx] = h`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `len(d)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0354.Russian%20Doll%20Envelopes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort envelopes by increasing width and by decreasing height when widths tie.
2. Find the longest strictly increasing subsequence of heights using a list of best ending heights.
3. Append a larger height or replace the first height at least as large. The list length is the answer.

**Example.** For [ [2, 3], [2, 4], [3, 5] ], the equal widths cannot nest, so the maximum is 2.
