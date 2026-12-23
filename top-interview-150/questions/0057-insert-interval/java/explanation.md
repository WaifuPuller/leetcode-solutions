# Insert Interval — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `List<int[]> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int st = newInterval[0], ed = newInterval[1]`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `boolean insert = false`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int[] interval : intervals) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int s = interval[0], e = interval[1]`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(ed < s) `. The following branch runs only when this test is true. |
| 12 | Checks `(!insert) `. The following branch runs only when this test is true. |
| 13 | Evaluates or continues `ans.add(new int[] {st, ed});`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `insert = true`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Evaluates or continues `ans.add(interval);`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `} else if (e < st) {`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `ans.add(interval);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `st = Math.min(st, s)`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `ed = Math.max(ed, e)`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 24 | Checks `(!insert) `. The following branch runs only when this test is true. |
| 25 | Evaluates or continues `ans.add(new int[] {st, ed});`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `ans.toArray(new int[ans.size()][])`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0057.Insert%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
