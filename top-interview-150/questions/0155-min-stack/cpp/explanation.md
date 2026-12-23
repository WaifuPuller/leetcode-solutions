# Min Stack — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Implement a stack with a constant-time minimum.

## Follow the approach

Store the minimum alongside each pushed value.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `MinStack() {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `stk2.push(INT_MAX);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Evaluates or continues `stk1.push(val);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `stk2.push(min(val, stk2.top()));`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Marks the boundary of a code block. |
| 16 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 17 | Evaluates or continues `stk1.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `stk2.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Marks the boundary of a code block. |
| 21 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 22 | Ends this function and gives back `stk1.top()`. |
| 23 | Marks the boundary of a code block. |
| 25 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 26 | Ends this function and gives back `stk2.top()`. |
| 27 | Marks the boundary of a code block. |
| 29 | Sets the visibility of the members that follow. |
| 30 | Evaluates or continues `stack<int> stk1;`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Evaluates or continues `stack<int> stk2;`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Marks the boundary of a code block. |
| 34 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Evaluates or continues `* Your MinStack object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Stores or updates a value with `* MinStack* obj = new MinStack()`. The expression on the right is evaluated before assignment. |
| 37 | Evaluates or continues `* obj->push(val);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Evaluates or continues `* obj->pop();`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Stores or updates a value with `* int param_3 = obj->top()`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `* int param_4 = obj->getMin()`. The expression on the right is evaluated before assignment. |
| 41 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0155.Min%20Stack/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
