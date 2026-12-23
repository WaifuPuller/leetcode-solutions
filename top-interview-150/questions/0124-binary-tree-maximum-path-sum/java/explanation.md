# Binary Tree Maximum Path Sum — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the maximum sum along any tree path.

## Follow the approach

Return the best one-sided gain and update the answer with both sides at each node.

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
| 20 | Stores or updates a value with `private int ans = -1001`. The expression on the right is evaluated before assignment. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Evaluates or continues `dfs(root);`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Ends this function and gives back `ans`. |
| 25 | Marks the boundary of a code block. |
| 27 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 28 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `0`. |
| 30 | Marks the boundary of a code block. |
| 31 | Stores or updates a value with `int left = Math.max(0, dfs(root.left))`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `int right = Math.max(0, dfs(root.right))`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `ans = Math.max(ans, root.val + left + right)`. The expression on the right is evaluated before assignment. |
| 34 | Ends this function and gives back `root.val + Math.max(left, right)`. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0124.Binary%20Tree%20Maximum%20Path%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
