# Evaluate Reverse Polish Notation — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Evaluate a postfix arithmetic expression.

## Follow the approach

Push numbers and replace the last two operands with each operator result.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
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
| 14 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 16 | Makes names from a library or namespace available to the solution. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `evalRPN` and names the values it receives. |
| 21 | Stores or updates a value with `nums = []`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `t in tokens`. Each iteration updates the loop variables. |
| 23 | Checks `len(t) > 1 or t.isdigit()`. The following branch runs only when this test is true. |
| 24 | Evaluates or continues `nums.append(int(t))`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Runs the alternative branch when the preceding condition was false. |
| 26 | Checks `t == '+'`. The following branch runs only when this test is true. |
| 27 | Updates a value in place using `nums[-2] += nums[-1]`. |
| 28 | Checks `t == '-'`. The following branch runs only when this test is true. |
| 29 | Updates a value in place using `nums[-2] -= nums[-1]`. |
| 30 | Checks `t == '*'`. The following branch runs only when this test is true. |
| 31 | Updates a value in place using `nums[-2] *= nums[-1]`. |
| 32 | Runs the alternative branch when the preceding condition was false. |
| 33 | Stores or updates a value with `nums[-2] = int(truediv(nums[-2], nums[-1]))`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `nums.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Ends this function and gives back `nums[0]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0150.Evaluate%20Reverse%20Polish%20Notation/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
