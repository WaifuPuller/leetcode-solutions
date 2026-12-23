# Flatten Binary Tree to Linked List — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `* Definition for a binary tree node.`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* public class TreeNode {`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     TreeNode left;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     TreeNode right;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*     TreeNode() {}`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Stores or updates a value with `*     TreeNode(int val) { this.val = val; }`. The expression on the right is evaluated before assignment. |
| 12 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 13 | Stores or updates a value with `*         this.val = val`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `*         this.left = left`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `*         this.right = right`. The expression on the right is evaluated before assignment. |
| 16 | Evaluates or continues `*     }`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `* }`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Defines a type that groups related data and operations. |
| 20 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 21 | Repeats the enclosed steps while `(root != null) ` remains true. |
| 22 | Checks `(root.left != null) `. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `TreeNode pre = root.left`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `(pre.right != null) ` remains true. |
| 25 | Stores or updates a value with `pre = pre.right`. The expression on the right is evaluated before assignment. |
| 26 | Marks the boundary of a code block. |
| 28 | Stores or updates a value with `pre.right = root.right`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `root.right = root.left`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `root.left = null`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 33 | Stores or updates a value with `root = root.right`. The expression on the right is evaluated before assignment. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0114.Flatten%20Binary%20Tree%20to%20Linked%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
