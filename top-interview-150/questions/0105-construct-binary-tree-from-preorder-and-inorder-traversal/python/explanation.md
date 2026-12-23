# Construct Binary Tree from Preorder and Inorder Traversal — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Build a tree from preorder and inorder traversals.

## Follow the approach

Use the preorder root to split the inorder sequence into left and right subtrees.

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
| 20 | Defines the function `getBinaryTrees` and names the values it receives. |
| 22 | Defines the function `dfs` and names the values it receives. |
| 23 | Checks `n <= 0`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `[None]`. |
| 25 | Stores or updates a value with `v = preOrder[i]`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `k in d[v]`. Each iteration updates the loop variables. |
| 28 | Checks `j <= k < j + n`. The following branch runs only when this test is true. |
| 29 | Repeats the enclosed steps using `l in dfs(i + 1, j, k - j)`. Each iteration updates the loop variables. |
| 30 | Repeats the enclosed steps using `r in dfs(i + 1 + k - j, k + 1, n - 1 - (k - j))`. Each iteration updates the loop variables. |
| 31 | Evaluates or continues `ans.append(TreeNode(v, l, r))`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Ends this function and gives back `ans`. |
| 33 | Stores or updates a value with `d = defaultdict(list)`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `i, x in enumerate(inOrder)`. Each iteration updates the loop variables. |
| 35 | Evaluates or continues `d[x].append(i)`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Ends this function and gives back `dfs(0, 0, len(preOrder))`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0105.Construct%20Binary%20Tree%20from%20Preorder%20and%20Inorder%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
