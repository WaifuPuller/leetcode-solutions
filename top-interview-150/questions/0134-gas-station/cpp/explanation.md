# Gas Station — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find a start station that completes the gas circuit.

## Follow the approach

Track total fuel and restart after any negative running balance.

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
| 8 | Stores or updates a value with `int n = gas.size()`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int i = n - 1, j = n - 1`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int cnt = 0, s = 0`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(cnt < n) ` remains true. |
| 12 | Updates a value in place using `s += gas[j] - cost[j]`. |
| 13 | Updates a value in place using `++cnt`. |
| 14 | Stores or updates a value with `j = (j + 1) % n`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps while `(s < 0 && cnt < n) ` remains true. |
| 16 | A comment for the reader. The program does not execute it. |
| 17 | Updates a value in place using `s += gas[i] - cost[i]`. |
| 18 | Updates a value in place using `++cnt`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `s < 0 ? -1 : i`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0134.Gas%20Station/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
