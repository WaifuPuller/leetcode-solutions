# Binary Tree Level Order Traversal — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Return tree values level by level.

## Follow the approach

Use a queue and process exactly the current level's nodes together.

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
| 21 | Stores or updates a value with `List<List<Integer>> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 22 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 23 | Ends this function and gives back `ans`. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `Deque<TreeNode> q = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `q.offer(root);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Repeats the enclosed steps while `(!q.isEmpty()) ` remains true. |
| 28 | Stores or updates a value with `List<Integer> t = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `(int n = q.size(); n > 0; --n) `. Each iteration updates the loop variables. |
| 30 | Stores or updates a value with `TreeNode node = q.poll()`. The expression on the right is evaluated before assignment. |
| 31 | Evaluates or continues `t.add(node.val);`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Checks `(node.left != null) `. The following branch runs only when this test is true. |
| 33 | Evaluates or continues `q.offer(node.left);`. Read it together with the surrounding lines to see how the result is used. |
| 34 | Marks the boundary of a code block. |
| 35 | Checks `(node.right != null) `. The following branch runs only when this test is true. |
| 36 | Evaluates or continues `q.offer(node.right);`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |
| 39 | Evaluates or continues `ans.add(t);`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Marks the boundary of a code block. |
| 41 | Ends this function and gives back `ans`. |
| 42 | Marks the boundary of a code block. |
| 43 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0102.Binary%20Tree%20Level%20Order%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Put the root in a queue if the tree is nonempty.
2. At each level, save the current queue size. Remove exactly that many nodes, collecting their values and adding their children.
3. Append the collected values as one level. Repeat until the queue is empty.

**Example.** For [1,2,3], the first level is [1] and the next is [2,3].
