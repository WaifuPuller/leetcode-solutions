# Flatten Binary Tree to Linked List — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Flatten a binary tree into a preorder linked list.

## Follow the approach

Connect each node's left subtree before its right subtree and clear left pointers.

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
| 19 | Repeats the enclosed steps while `(root) ` remains true. |
| 20 | Checks `(root->left) `. The following branch runs only when this test is true. |
| 21 | Stores or updates a value with `TreeNode* pre = root->left`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `(pre->right) ` remains true. |
| 23 | Stores or updates a value with `pre = pre->right`. The expression on the right is evaluated before assignment. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `pre->right = root->right`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `root->right = root->left`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `root->left = nullptr`. The expression on the right is evaluated before assignment. |
| 28 | Marks the boundary of a code block. |
| 29 | Stores or updates a value with `root = root->right`. The expression on the right is evaluated before assignment. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0114.Flatten%20Binary%20Tree%20to%20Linked%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
