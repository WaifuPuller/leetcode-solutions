# Russian Doll Envelopes — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(envelopes, (a, b) -> { return a[0] == b[0] ? b[1] - a[1] : a[0] - b[0]; });`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `int n = envelopes.length`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int[] d = new int[n + 1]`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `d[1] = envelopes[0][1]`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int size = 1`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 1; i < n; ++i) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `int x = envelopes[i][1]`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(x > d[size]) `. The following branch runs only when this test is true. |
| 14 | Updates a value in place using `d[++size] = x`. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stores or updates a value with `int left = 1, right = size`. The expression on the right is evaluated before assignment. |
| 17 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 18 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 19 | Checks `(d[mid] >= x) `. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `int p = d[left] >= x ? left : 1`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `d[p] = x`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `size`. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0354.Russian%20Doll%20Envelopes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort envelopes by increasing width and by decreasing height when widths tie.
2. Find the longest strictly increasing subsequence of heights using a list of best ending heights.
3. Append a larger height or replace the first height at least as large. The list length is the answer.

**Example.** For [ [2, 3], [2, 4], [3, 5] ], the equal widths cannot nest, so the maximum is 2.
