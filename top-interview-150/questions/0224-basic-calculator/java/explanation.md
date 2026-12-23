# Basic Calculator — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Evaluate an expression with addition, subtraction and parentheses.

## Follow the approach

Track the current sign and save the accumulated value when entering parentheses.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Deque<Integer> stk = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int sign = 1`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int n = s.length()`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `char c = s.charAt(i)`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(Character.isDigit(c)) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `int j = i`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `int x = 0`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps while `(j < n && Character.isDigit(s.charAt(j))) ` remains true. |
| 16 | Stores or updates a value with `x = x * 10 + s.charAt(j) - '0'`. The expression on the right is evaluated before assignment. |
| 17 | Updates a value in place using `j++`. |
| 18 | Marks the boundary of a code block. |
| 19 | Updates a value in place using `ans += sign * x`. |
| 20 | Stores or updates a value with `i = j - 1`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `} else if (c == '+') {`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `sign = 1`. The expression on the right is evaluated before assignment. |
| 23 | Evaluates or continues `} else if (c == '-') {`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Stores or updates a value with `sign = -1`. The expression on the right is evaluated before assignment. |
| 25 | Evaluates or continues `} else if (c == '(') {`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `stk.push(ans);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `stk.push(sign);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `sign = 1`. The expression on the right is evaluated before assignment. |
| 30 | Evaluates or continues `} else if (c == ')') {`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Stores or updates a value with `ans = stk.pop() * ans + stk.pop()`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |
| 34 | Ends this function and gives back `ans`. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0224.Basic%20Calculator/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
