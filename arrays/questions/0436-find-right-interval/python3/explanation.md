# Find Right Interval — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

For each interval find the earliest start at least its end.

## Follow the approach

Sort starts with their original indices, then search for each end.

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
| 18 | Defines the function `findRightInterval` and names the values it receives. |
| 19 | Stores or updates a value with `n = len(intervals)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `ans = [-1] * n`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `arr = sorted((st, i) for i, (st, _) in enumerate(intervals))`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `i, (_, ed) in enumerate(intervals)`. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `j = bisect_left(arr, (ed, -inf))`. The expression on the right is evaluated before assignment. |
| 24 | Checks `j < n`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `ans[i] = arr[j][1]`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0436.Find%20Right%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Pair each interval start with its original index, then sort these pairs by start.
2. For each interval, search for the first start at least as large as its end.
3. If a start exists, put its original index in the answer. Otherwise leave -1.

**Example.** For [[1, 2], [2, 3]], the first interval points to index 1 and the second has no right interval.
