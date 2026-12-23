# Binary Tree Maximum Path Sum — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the maximum sum along any tree path.

## Follow the approach

Return the best one-sided gain and update the answer with both sides at each node.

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
| 19 | Defines the function `maxPathSum` and names the values it receives. |
| 20 | Stores or updates a value with `best = [float('-inf')]`. The expression on the right is evaluated before assignment. |
| 21 | Defines the function `gain` and names the values it receives. |
| 22 | Checks `not node`. The following branch runs only when this test is true. |
| 23 | Ends this function and gives back `0`. |
| 24 | Stores or updates a value with `left = max(0, gain(node.left))`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `right = max(0, gain(node.right))`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `best[0] = max(best[0], node.val + left + right)`. The expression on the right is evaluated before assignment. |
| 27 | Ends this function and gives back `node.val + max(left, right)`. |
| 28 | Evaluates or continues `gain(root)`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Ends this function and gives back `best[0]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0124.Binary%20Tree%20Maximum%20Path%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
