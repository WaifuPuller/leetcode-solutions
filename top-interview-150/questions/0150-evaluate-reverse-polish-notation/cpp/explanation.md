# Evaluate Reverse Polish Notation — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Evaluate a postfix arithmetic expression.

## Follow the approach

Push numbers and replace the last two operands with each operator result.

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
| 8 | Evaluates or continues `stack<int> stk;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(auto& t : tokens) `. Each iteration updates the loop variables. |
| 10 | Checks `(t.size() > 1 \\|\\| isdigit(t[0])) `. The following branch runs only when this test is true. |
| 11 | Evaluates or continues `stk.push(stoi(t));`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Stores or updates a value with `int y = stk.top()`. The expression on the right is evaluated before assignment. |
| 14 | Evaluates or continues `stk.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Stores or updates a value with `int x = stk.top()`. The expression on the right is evaluated before assignment. |
| 16 | Evaluates or continues `stk.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Checks `(t[0] == '+')`. The following branch runs only when this test is true. |
| 18 | Evaluates or continues `stk.push(x + y);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Checks `(t[0] == '-')`. The following branch runs only when this test is true. |
| 20 | Evaluates or continues `stk.push(x - y);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Checks `(t[0] == '*')`. The following branch runs only when this test is true. |
| 22 | Evaluates or continues `stk.push(x * y);`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Runs the alternative branch when the preceding condition was false. |
| 24 | Evaluates or continues `stk.push(x / y);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `stk.top()`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0150.Evaluate%20Reverse%20Polish%20Notation/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
