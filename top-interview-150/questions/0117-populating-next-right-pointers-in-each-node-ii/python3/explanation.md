# Populating Next Right Pointers in Each Node II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Connect each node to its right neighbor.

## Follow the approach

Walk each level using next pointers and build the next level in order.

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
| 18 | Defines the function `connect` and names the values it receives. |
| 19 | Checks `not root`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `root`. |
| 21 | Stores or updates a value with `queue = [root]`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `queue` remains true. |
| 23 | Stores or updates a value with `next_level = []`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `i, node in enumerate(queue)`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `node.next = queue[i + 1] if i + 1 < len(queue) else None`. The expression on the right is evaluated before assignment. |
| 26 | Checks `node.left`. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `next_level.append(node.left)`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Checks `node.right`. The following branch runs only when this test is true. |
| 29 | Evaluates or continues `next_level.append(node.right)`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Stores or updates a value with `queue = next_level`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `root`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0117.Populating%20Next%20Right%20Pointers%20in%20Each%20Node%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
