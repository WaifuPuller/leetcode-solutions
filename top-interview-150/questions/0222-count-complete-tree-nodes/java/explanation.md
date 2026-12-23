# Count Complete Tree Nodes — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count nodes in a complete binary tree.

## Follow the approach

Compare subtree heights to count a perfect side in constant time per level.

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
| 21 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `0`. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `int left = depth(root.left)`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `int right = depth(root.right)`. The expression on the right is evaluated before assignment. |
| 26 | Checks `(left == right) `. The following branch runs only when this test is true. |
| 27 | Ends this function and gives back `(1 << left) + countNodes(root.right)`. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `(1 << right) + countNodes(root.left)`. |
| 30 | Marks the boundary of a code block. |
| 32 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 33 | Stores or updates a value with `int d = 0`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `(; root != null; root = root.left) `. Each iteration updates the loop variables. |
| 35 | Updates a value in place using `++d`. |
| 36 | Marks the boundary of a code block. |
| 37 | Ends this function and gives back `d`. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0222.Count%20Complete%20Tree%20Nodes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
