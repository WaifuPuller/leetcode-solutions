# Evaluate Reverse Polish Notation — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Deque<Integer> stk = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(String t : tokens) `. Each iteration updates the loop variables. |
| 8 | Checks `(t.length() > 1 \\|\\| Character.isDigit(t.charAt(0))) `. The following branch runs only when this test is true. |
| 9 | Evaluates or continues `stk.push(Integer.parseInt(t));`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `int y = stk.pop()`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `int x = stk.pop()`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `switch (t) {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Starts a conditional expression using `case "+":`. |
| 15 | Evaluates or continues `stk.push(x + y);`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stops the nearest loop. |
| 17 | Starts a conditional expression using `case "-":`. |
| 18 | Evaluates or continues `stk.push(x - y);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Stops the nearest loop. |
| 20 | Starts a conditional expression using `case "*":`. |
| 21 | Evaluates or continues `stk.push(x * y);`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stops the nearest loop. |
| 23 | Evaluates or continues `default:`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Evaluates or continues `stk.push(x / y);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stops the nearest loop. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `stk.pop()`. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0150.Evaluate%20Reverse%20Polish%20Notation/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
