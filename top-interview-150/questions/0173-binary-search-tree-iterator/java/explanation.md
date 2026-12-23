# Binary Search Tree Iterator — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Iterate through a binary search tree in sorted order.

## Follow the approach

Keep a stack of the leftmost pending nodes.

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
| 20 | Stores or updates a value with `private Deque<TreeNode> stack = new LinkedList<>()`. The expression on the right is evaluated before assignment. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Repeats the enclosed steps using `(; root != null; root = root.left) `. Each iteration updates the loop variables. |
| 24 | Evaluates or continues `stack.offerLast(root);`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 28 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 29 | Stores or updates a value with `TreeNode cur = stack.pollLast()`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps using `(TreeNode node = cur.right; node != null; node = node.left) `. Each iteration updates the loop variables. |
| 31 | Evaluates or continues `stack.offerLast(node);`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Marks the boundary of a code block. |
| 33 | Ends this function and gives back `cur.val`. |
| 34 | Marks the boundary of a code block. |
| 36 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 37 | Ends this function and gives back `!stack.isEmpty()`. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |
| 41 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Evaluates or continues `* Your BSTIterator object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Stores or updates a value with `* BSTIterator obj = new BSTIterator(root)`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `* int param_1 = obj.next()`. The expression on the right is evaluated before assignment. |
| 45 | Stores or updates a value with `* boolean param_2 = obj.hasNext()`. The expression on the right is evaluated before assignment. |
| 46 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0173.Binary%20Search%20Tree%20Iterator/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
