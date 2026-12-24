# Binary Tree Zigzag Level Order Traversal — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Traverse tree levels in alternating directions.

## Follow the approach

Collect each breadth-first level and reverse alternate levels.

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
| 27 | Stores or updates a value with `boolean left = true`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps while `(!q.isEmpty()) ` remains true. |
| 29 | Stores or updates a value with `List<Integer> t = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps using `(int n = q.size(); n > 0; --n) `. Each iteration updates the loop variables. |
| 31 | Stores or updates a value with `TreeNode node = q.poll()`. The expression on the right is evaluated before assignment. |
| 32 | Evaluates or continues `t.add(node.val);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Checks `(node.left != null) `. The following branch runs only when this test is true. |
| 34 | Evaluates or continues `q.offer(node.left);`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Marks the boundary of a code block. |
| 36 | Checks `(node.right != null) `. The following branch runs only when this test is true. |
| 37 | Evaluates or continues `q.offer(node.right);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Marks the boundary of a code block. |
| 39 | Marks the boundary of a code block. |
| 40 | Checks `(!left) `. The following branch runs only when this test is true. |
| 41 | Evaluates or continues `Collections.reverse(t);`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Marks the boundary of a code block. |
| 43 | Evaluates or continues `ans.add(t);`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Stores or updates a value with `left = !left`. The expression on the right is evaluated before assignment. |
| 45 | Marks the boundary of a code block. |
| 46 | Ends this function and gives back `ans`. |
| 47 | Marks the boundary of a code block. |
| 48 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0103.Binary%20Tree%20Zigzag%20Level%20Order%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Traverse the tree one level at a time with a queue.
2. Collect each level in left-to-right order. Reverse the collected values on alternate levels.
3. Toggle the direction after each level, keeping the queue in normal child order.

**Example.** For [1,2,3,4,5], the levels are [1], [3,2], [4,5].
