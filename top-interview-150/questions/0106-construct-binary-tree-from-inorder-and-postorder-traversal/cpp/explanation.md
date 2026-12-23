# Construct Binary Tree from Inorder and Postorder Traversal — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Build a tree from inorder and postorder traversals.

## Follow the approach

Take the last postorder value as root and split the inorder sequence around it.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* Definition for a binary tree node.`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `* struct TreeNode {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     TreeNode *left;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*     TreeNode *right;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `*     TreeNode() : val(0), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `*     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `* };`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Defines a type that groups related data and operations. |
| 17 | Sets the visibility of the members that follow. |
| 18 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 19 | Evaluates or continues `unordered_map<int, int> d;`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `int n = inorder.size()`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `d[inorder[i]] = i`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `function<TreeNode*(int, int, int)> dfs = [&](int i, int j, int n) -> TreeNode* {`. The expression on the right is evaluated before assignment. |
| 25 | Checks `(n <= 0) `. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `nullptr`. |
| 27 | Marks the boundary of a code block. |
| 28 | Stores or updates a value with `int v = postorder[j + n - 1]`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `int k = d[v]`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `auto l = dfs(i, j, k - i)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `auto r = dfs(k + 1, j + k - i, n - k + i - 1)`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `new TreeNode(v, l, r)`. |
| 33 | Marks the boundary of a code block. |
| 34 | Ends this function and gives back `dfs(0, 0, n)`. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0106.Construct%20Binary%20Tree%20from%20Inorder%20and%20Postorder%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
