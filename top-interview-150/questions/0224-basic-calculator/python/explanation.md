# Basic Calculator — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `calculate` and names the values it receives. |
| 21 | Stores or updates a value with `stk = []`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ans, sign = (0, 1)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `i, n = (0, len(s))`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `i < n` remains true. |
| 25 | Checks `s[i].isdigit()`. The following branch runs only when this test is true. |
| 26 | Stores or updates a value with `x = 0`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `j = i`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps while `j < n and s[j].isdigit()` remains true. |
| 29 | Stores or updates a value with `x = x * 10 + int(s[j])`. The expression on the right is evaluated before assignment. |
| 30 | Updates a value in place using `j += 1`. |
| 31 | Updates a value in place using `ans += sign * x`. |
| 32 | Stores or updates a value with `i = j - 1`. The expression on the right is evaluated before assignment. |
| 33 | Checks `s[i] == '+'`. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `sign = 1`. The expression on the right is evaluated before assignment. |
| 35 | Checks `s[i] == '-'`. The following branch runs only when this test is true. |
| 36 | Stores or updates a value with `sign = -1`. The expression on the right is evaluated before assignment. |
| 37 | Checks `s[i] == '('`. The following branch runs only when this test is true. |
| 38 | Evaluates or continues `stk.append(ans)`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Evaluates or continues `stk.append(sign)`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Stores or updates a value with `ans, sign = (0, 1)`. The expression on the right is evaluated before assignment. |
| 41 | Checks `s[i] == ')'`. The following branch runs only when this test is true. |
| 42 | Stores or updates a value with `ans = stk.pop() * ans + stk.pop()`. The expression on the right is evaluated before assignment. |
| 43 | Updates a value in place using `i += 1`. |
| 44 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0224.Basic%20Calculator/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
