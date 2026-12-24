# Validate Binary Search Tree — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether a tree is a valid BST.

## Follow the approach

Ensure inorder values strictly increase or pass valid bounds to children.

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
| 18 | Defines the function `isValidBST` and names the values it receives. |
| 19 | Stores or updates a value with `stack = []`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `previous = None`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `node = root`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `node or stack` remains true. |
| 23 | Repeats the enclosed steps while `node` remains true. |
| 24 | Evaluates or continues `stack.append(node)`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stores or updates a value with `node = node.left`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `node = stack.pop()`. The expression on the right is evaluated before assignment. |
| 27 | Checks `previous is not None and node.val <= previous`. The following branch runs only when this test is true. |
| 28 | Ends this function and gives back `False`. |
| 29 | Stores or updates a value with `previous = node.val`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `node = node.right`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `True`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0098.Validate%20Binary%20Search%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Walk the tree in order using a stack, visiting the left subtree before the node and then the right subtree.
2. Remember the last value visited. Every new value must be strictly greater.
3. Return false on a repeated or smaller value. Return true after all nodes pass.

**Example.** A root 5 with left child 6 fails because 6 is visited before 5.
