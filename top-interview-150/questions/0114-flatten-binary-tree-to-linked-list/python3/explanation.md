# Flatten Binary Tree to Linked List — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Flatten a binary tree into a preorder linked list.

## Follow the approach

Connect each node's left subtree before its right subtree and clear left pointers.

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
| 24 | Defines the function `flatten` and names the values it receives. |
| 25 | Evaluates or continues `"""`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `Do not return anything, modify root in-place instead.`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `"""`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Repeats the enclosed steps while `root` remains true. |
| 29 | Checks `root.left`. The following branch runs only when this test is true. |
| 30 | Stores or updates a value with `pre = root.left`. The expression on the right is evaluated before assignment. |
| 31 | Repeats the enclosed steps while `pre.right` remains true. |
| 32 | Stores or updates a value with `pre = pre.right`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `pre.right = root.right`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `root.right = root.left`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `root.left = None`. The expression on the right is evaluated before assignment. |
| 36 | Stores or updates a value with `root = root.right`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0114.Flatten%20Binary%20Tree%20to%20Linked%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
