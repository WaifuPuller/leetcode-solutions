# Basic Calculator — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Evaluate an expression with addition, subtraction and parentheses.

## Follow the approach

Track the current sign and save the accumulated value when entering parentheses.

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
| 8 | Evaluates or continues `stack<long long> stk;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `int ans = 0, sign = 1`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `int n = s.size()`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 12 | Checks `(isdigit(s[i])) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `int x = 0`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `int j = i`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps while `(j < n && isdigit(s[j])) ` remains true. |
| 16 | Stores or updates a value with `x = x * 10 + (s[j] - '0')`. The expression on the right is evaluated before assignment. |
| 17 | Updates a value in place using `++j`. |
| 18 | Marks the boundary of a code block. |
| 19 | Updates a value in place using `ans += sign * x`. |
| 20 | Stores or updates a value with `i = j - 1`. The expression on the right is evaluated before assignment. |
| 21 | Evaluates or continues `} else if (s[i] == '+') {`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `sign = 1`. The expression on the right is evaluated before assignment. |
| 23 | Evaluates or continues `} else if (s[i] == '-') {`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Stores or updates a value with `sign = -1`. The expression on the right is evaluated before assignment. |
| 25 | Evaluates or continues `} else if (s[i] == '(') {`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `stk.push(ans);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `stk.push(sign);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `ans = 0`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `sign = 1`. The expression on the right is evaluated before assignment. |
| 30 | Evaluates or continues `} else if (s[i] == ')') {`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Updates a value in place using `ans *= stk.top()`. |
| 32 | Evaluates or continues `stk.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Updates a value in place using `ans += stk.top()`. |
| 34 | Evaluates or continues `stk.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |
| 37 | Ends this function and gives back `ans`. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0224.Basic%20Calculator/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Why use a wider integer?

The final answer fits in an int, but intermediate sums can exceed its range. The stack, running sum and parsed numbers use long long to keep those intermediate values safe.
