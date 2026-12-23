# H-Index — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the largest h with h papers cited at least h times.

## Follow the approach

Sort citations and test each possible h.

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
| 8 | Stores or updates a value with `int l = 0, r = citations.size()`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 10 | Stores or updates a value with `int mid = (l + r + 1) >> 1`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int s = 0`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int x : citations) `. Each iteration updates the loop variables. |
| 13 | Checks `(x >= mid) `. The following branch runs only when this test is true. |
| 14 | Updates a value in place using `++s`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Checks `(s >= mid) `. The following branch runs only when this test is true. |
| 18 | Stores or updates a value with `l = mid`. The expression on the right is evaluated before assignment. |
| 19 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `r = mid - 1`. The expression on the right is evaluated before assignment. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 23 | Ends this function and gives back `l`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0274.H-Index/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
