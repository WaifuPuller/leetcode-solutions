# Binary Search Tree Iterator — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Iterate through a binary search tree in sorted order.

## Follow the approach

Keep a stack of the leftmost pending nodes.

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
| 17 | A comment for the reader. The program does not execute it. |
| 18 | A comment for the reader. The program does not execute it. |
| 19 | A comment for the reader. The program does not execute it. |
| 20 | A comment for the reader. The program does not execute it. |
| 21 | A comment for the reader. The program does not execute it. |
| 22 | A comment for the reader. The program does not execute it. |
| 23 | Defines a type that groups related data and operations. |
| 24 | Defines the function `__init__` and names the values it receives. |
| 25 | Stores or updates a value with `self.stack = []`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `root` remains true. |
| 27 | Evaluates or continues `self.stack.append(root)`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `root = root.left`. The expression on the right is evaluated before assignment. |
| 30 | Defines the function `next` and names the values it receives. |
| 31 | Stores or updates a value with `cur = self.stack.pop()`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `node = cur.right`. The expression on the right is evaluated before assignment. |
| 33 | Repeats the enclosed steps while `node` remains true. |
| 34 | Evaluates or continues `self.stack.append(node)`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Stores or updates a value with `node = node.left`. The expression on the right is evaluated before assignment. |
| 36 | Ends this function and gives back `cur.val`. |
| 38 | Defines the function `hasNext` and names the values it receives. |
| 39 | Ends this function and gives back `len(self.stack) > 0`. |
| 42 | A comment for the reader. The program does not execute it. |
| 43 | A comment for the reader. The program does not execute it. |
| 44 | A comment for the reader. The program does not execute it. |
| 45 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0173.Binary%20Search%20Tree%20Iterator/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
