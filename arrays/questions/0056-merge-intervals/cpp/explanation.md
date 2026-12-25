# Merge Intervals — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Merge overlapping intervals.

## Follow the approach

Sort by start and extend the last merged interval when they overlap.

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
| 8 | Evaluates or continues `sort(intervals.begin(), intervals.end());`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `ans.emplace_back(intervals[0]);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Repeats the enclosed steps using `(int i = 1; i < intervals.size(); ++i) `. Each iteration updates the loop variables. |
| 12 | Checks `(ans.back()[1] < intervals[i][0]) `. The following branch runs only when this test is true. |
| 13 | Evaluates or continues `ans.emplace_back(intervals[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Stores or updates a value with `ans.back()[1] = max(ans.back()[1], intervals[i][1])`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `ans`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0056.Merge%20Intervals/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
