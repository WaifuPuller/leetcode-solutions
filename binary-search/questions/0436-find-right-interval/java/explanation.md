# Find Right Interval — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = intervals.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[][] arr = new int[n][0]`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 9 | Stores or updates a value with `arr[i] = new int[] {intervals[i][0], i}`. The expression on the right is evaluated before assignment. |
| 10 | Marks the boundary of a code block. |
| 11 | Evaluates or continues `Arrays.sort(arr, (a, b) -> a[0] - b[0]);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `int[] ans = new int[n]`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `int j = search(arr, intervals[i][1])`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `ans[i] = j < n ? arr[j][1] : -1`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `ans`. |
| 18 | Marks the boundary of a code block. |
| 20 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 21 | Stores or updates a value with `int l = 0, r = arr.length`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 23 | Stores or updates a value with `int mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 24 | Checks `(arr[mid][0] >= x) `. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Ends this function and gives back `l`. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0436.Find%20Right%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Pair each interval start with its original index, then sort these pairs by start.
2. For each interval, search for the first start at least as large as its end.
3. If a start exists, put its original index in the answer. Otherwise leave -1.

**Example.** For [[1, 2], [2, 3]], the first interval points to index 1 and the second has no right interval.
