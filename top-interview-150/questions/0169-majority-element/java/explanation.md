# Majority Element — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the value appearing more than half the time.

## Follow the approach

Cancel pairs of different values and keep the remaining candidate.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int cnt = 0, m = 0`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 8 | Checks `(cnt == 0) `. The following branch runs only when this test is true. |
| 9 | Stores or updates a value with `m = x`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `cnt = 1`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Updates a value in place using `cnt += m == x ? 1 : -1`. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `m`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0169.Majority%20Element/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
