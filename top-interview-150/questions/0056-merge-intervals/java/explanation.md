# Merge Intervals — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Merge overlapping intervals.

## Follow the approach

Sort by start and extend the last merged interval when they overlap.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(intervals, (a, b) -> a[0] - b[0]);`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `List<int[]> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 8 | Evaluates or continues `ans.add(intervals[0]);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(int i = 1; i < intervals.length; ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int s = intervals[i][0], e = intervals[i][1]`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(ans.get(ans.size() - 1)[1] < s) `. The following branch runs only when this test is true. |
| 12 | Evaluates or continues `ans.add(intervals[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `ans.get(ans.size() - 1)[1] = Math.max(ans.get(ans.size() - 1)[1], e)`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `ans.toArray(new int[ans.size()][])`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0056.Merge%20Intervals/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
