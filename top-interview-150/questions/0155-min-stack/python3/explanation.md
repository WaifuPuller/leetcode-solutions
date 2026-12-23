# Min Stack — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `__init__` and names the values it receives. |
| 19 | Stores or updates a value with `self.stk1 = []`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.stk2 = [inf]`. The expression on the right is evaluated before assignment. |
| 22 | Defines the function `push` and names the values it receives. |
| 23 | Evaluates or continues `self.stk1.append(val)`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Evaluates or continues `self.stk2.append(min(val, self.stk2[-1]))`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Defines the function `pop` and names the values it receives. |
| 27 | Evaluates or continues `self.stk1.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `self.stk2.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Defines the function `top` and names the values it receives. |
| 31 | Ends this function and gives back `self.stk1[-1]`. |
| 33 | Defines the function `getMin` and names the values it receives. |
| 34 | Ends this function and gives back `self.stk2[-1]`. |
| 37 | A comment for the reader. The program does not execute it. |
| 38 | A comment for the reader. The program does not execute it. |
| 39 | A comment for the reader. The program does not execute it. |
| 40 | A comment for the reader. The program does not execute it. |
| 41 | A comment for the reader. The program does not execute it. |
| 42 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0155.Min%20Stack/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
