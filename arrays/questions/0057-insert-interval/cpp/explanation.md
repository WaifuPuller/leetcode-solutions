# Insert Interval — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Insert a new interval into sorted nonoverlapping intervals.

## Follow the approach

Copy intervals before it, merge overlaps, then copy the rest.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `int st = newInterval[0], ed = newInterval[1]`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `bool insert = false`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(auto& interval : intervals) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `int s = interval[0], e = interval[1]`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(ed < s) `. The following branch runs only when this test is true. |
| 14 | Checks `(!insert) `. The following branch runs only when this test is true. |
| 15 | Evaluates or continues `ans.push_back({st, ed});`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stores or updates a value with `insert = true`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Evaluates or continues `ans.push_back(interval);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `} else if (e < st) {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `ans.push_back(interval);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `st = min(st, s)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `ed = max(ed, e)`. The expression on the right is evaluated before assignment. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Checks `(!insert) `. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `ans.push_back({st, ed});`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `ans`. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0057.Insert%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
