# Longest Consecutive Sequence — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the longest run of consecutive integers.

## Follow the approach

Start counting only at values whose predecessor is absent.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Set<Integer> s = new HashSet<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int x : nums) `. Each iteration updates the loop variables. |
| 8 | Evaluates or continues `s.add(x);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 10 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int x : s) `. Each iteration updates the loop variables. |
| 12 | Checks `(!s.contains(x - 1)) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `int y = x + 1`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps while `(s.contains(y)) ` remains true. |
| 15 | Updates a value in place using `++y`. |
| 16 | Marks the boundary of a code block. |
| 17 | Stores or updates a value with `ans = Math.max(ans, y - x)`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `ans`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0128.Longest%20Consecutive%20Sequence/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
