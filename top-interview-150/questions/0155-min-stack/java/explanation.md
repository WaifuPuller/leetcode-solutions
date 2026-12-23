# Min Stack — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Implement a stack with a constant-time minimum.

## Follow the approach

Store the minimum alongside each pushed value.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private Deque<Integer> stk1 = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `private Deque<Integer> stk2 = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Evaluates or continues `stk2.push(Integer.MAX_VALUE);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Marks the boundary of a code block. |
| 12 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 13 | Evaluates or continues `stk1.push(val);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `stk2.push(Math.min(val, stk2.peek()));`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Evaluates or continues `stk1.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `stk2.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Ends this function and gives back `stk1.peek()`. |
| 24 | Marks the boundary of a code block. |
| 26 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 27 | Ends this function and gives back `stk2.peek()`. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 31 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Evaluates or continues `* Your MinStack object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Stores or updates a value with `* MinStack obj = new MinStack()`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `* obj.push(val);`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Evaluates or continues `* obj.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Stores or updates a value with `* int param_3 = obj.top()`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `* int param_4 = obj.getMin()`. The expression on the right is evaluated before assignment. |
| 38 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0155.Min%20Stack/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
