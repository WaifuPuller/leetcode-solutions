# Validate Binary Search Tree — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 20 | Evaluates or continues `private TreeNode prev;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Ends this function and gives back `dfs(root)`. |
| 24 | Marks the boundary of a code block. |
| 26 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 27 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 28 | Ends this function and gives back `true`. |
| 29 | Marks the boundary of a code block. |
| 30 | Checks `(!dfs(root.left)) `. The following branch runs only when this test is true. |
| 31 | Ends this function and gives back `false`. |
| 32 | Marks the boundary of a code block. |
| 33 | Checks `(prev != null && prev.val >= root.val) `. The following branch runs only when this test is true. |
| 34 | Ends this function and gives back `false`. |
| 35 | Marks the boundary of a code block. |
| 36 | Stores or updates a value with `prev = root`. The expression on the right is evaluated before assignment. |
| 37 | Ends this function and gives back `dfs(root.right)`. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |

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
