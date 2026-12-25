# Container With Most Water — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the maximum container area.

## Follow the approach

Move the shorter wall inward because the width shrinks.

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
| 8 | Stores or updates a value with `int l = 0, r = height.size() - 1`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 11 | Stores or updates a value with `int t = min(height[l], height[r]) * (r - l)`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `ans = max(ans, t)`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(height[l] < height[r]) `. The following branch runs only when this test is true. |
| 14 | Updates a value in place using `++l`. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | A comment for the reader. The program does not execute it. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0011.Container%20With%20Most%20Water/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
