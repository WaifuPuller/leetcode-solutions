# Construct Binary Tree from Inorder and Postorder Traversal — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Build a tree from inorder and postorder traversals.

## Follow the approach

Take the last postorder value as root and split the inorder sequence around it.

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
| 24 | Defines the function `buildTree` and names the values it receives. |
| 25 | Defines the function `dfs` and names the values it receives. |
| 26 | Checks `n <= 0`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `None`. |
| 28 | Stores or updates a value with `v = postorder[j + n - 1]`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `k = d[v]`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `l = dfs(i, j, k - i)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `r = dfs(k + 1, j + k - i, n - k + i - 1)`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `TreeNode(v, l, r)`. |
| 34 | Stores or updates a value with `d = {v: i for i, v in enumerate(inorder)}`. The expression on the right is evaluated before assignment. |
| 35 | Ends this function and gives back `dfs(0, 0, len(inorder))`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0106.Construct%20Binary%20Tree%20from%20Inorder%20and%20Postorder%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
