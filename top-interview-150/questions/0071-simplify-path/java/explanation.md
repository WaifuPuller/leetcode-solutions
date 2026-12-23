# Simplify Path — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Simplify an absolute Unix path.

## Follow the approach

Split on slashes and use a stack for directory names and parent steps.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Deque<String> stk = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(String s : path.split("/")) `. Each iteration updates the loop variables. |
| 8 | Checks `("".equals(s) \\|\\| ".".equals(s)) `. The following branch runs only when this test is true. |
| 9 | Skips to the next loop iteration. |
| 10 | Marks the boundary of a code block. |
| 11 | Checks `("..".equals(s)) `. The following branch runs only when this test is true. |
| 12 | Evaluates or continues `stk.pollLast();`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `stk.offerLast(s);`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `"/" + String.join("/", stk)`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0071.Simplify%20Path/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
