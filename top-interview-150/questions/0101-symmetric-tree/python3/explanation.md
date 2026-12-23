# Symmetric Tree — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether a tree mirrors itself.

## Follow the approach

Compare the left subtree with the right subtree in mirrored order.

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
| 24 | Defines the function `isSymmetric` and names the values it receives. |
| 25 | Defines the function `dfs` and names the values it receives. |
| 26 | Checks `root1 == root2`. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `True`. |
| 28 | Checks `root1 is None or root2 is None or root1.val != root2.val`. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `False`. |
| 30 | Ends this function and gives back `dfs(root1.left, root2.right) and dfs(root1.right, root2.left)`. |
| 32 | Ends this function and gives back `dfs(root.left, root.right)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0101.Symmetric%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
