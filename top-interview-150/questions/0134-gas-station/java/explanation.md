# Gas Station — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find a start station that completes the gas circuit.

## Follow the approach

Track total fuel and restart after any negative running balance.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int n = gas.length`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int i = n - 1, j = n - 1`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int cnt = 0, s = 0`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(cnt < n) ` remains true. |
| 10 | Updates a value in place using `s += gas[j] - cost[j]`. |
| 11 | Updates a value in place using `++cnt`. |
| 12 | Stores or updates a value with `j = (j + 1) % n`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps while `(s < 0 && cnt < n) ` remains true. |
| 14 | A comment for the reader. The program does not execute it. |
| 15 | Updates a value in place using `s += gas[i] - cost[i]`. |
| 16 | Updates a value in place using `++cnt`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `s < 0 ? -1 : i`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0134.Gas%20Station/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
