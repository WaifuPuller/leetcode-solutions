# Jump Game II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the fewest jumps to reach the end.

## Follow the approach

Track the current jump boundary and the next farthest boundary.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int ans = 0, mx = 0, last = 0`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0; i < nums.length - 1; ++i) `. Each iteration updates the loop variables. |
| 8 | Stores or updates a value with `mx = Math.max(mx, i + nums[i])`. The expression on the right is evaluated before assignment. |
| 9 | Checks `(last == i) `. The following branch runs only when this test is true. |
| 10 | Updates a value in place using `++ans`. |
| 11 | Stores or updates a value with `last = mx`. The expression on the right is evaluated before assignment. |
| 12 | Marks the boundary of a code block. |
| 13 | Marks the boundary of a code block. |
| 14 | Ends this function and gives back `ans`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0045.Jump%20Game%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
