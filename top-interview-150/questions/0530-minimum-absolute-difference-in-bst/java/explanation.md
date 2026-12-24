# Minimum Absolute Difference in BST — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the minimum difference between BST values.

## Follow the approach

Visit nodes in sorted order and compare adjacent values.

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
| 20 | Evaluates or continues `private static class Frame {`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `TreeNode node;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Evaluates or continues `int state;`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Evaluates or continues `Frame(TreeNode node, int state) {`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stores or updates a value with `this.node = node`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `this.state = state`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 30 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 31 | Stores or updates a value with `final int inf = 1 << 30`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `int ans = inf`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `int pre = -inf`. The expression on the right is evaluated before assignment. |
| 34 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 35 | Ends this function and gives back `ans`. |
| 36 | Marks the boundary of a code block. |
| 37 | Stores or updates a value with `Deque<Frame> stk = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 38 | Evaluates or continues `stk.push(new Frame(root, 0));`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Repeats the enclosed steps while `(!stk.isEmpty()) ` remains true. |
| 40 | Stores or updates a value with `Frame cur = stk.pop()`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `TreeNode node = cur.node`. The expression on the right is evaluated before assignment. |
| 42 | Checks `(cur.state == 0) `. The following branch runs only when this test is true. |
| 43 | Evaluates or continues `stk.push(new Frame(node, 1));`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Checks `(node.left != null) `. The following branch runs only when this test is true. |
| 45 | Evaluates or continues `stk.push(new Frame(node.left, 0));`. Read it together with the surrounding lines to see how the result is used. |
| 46 | Marks the boundary of a code block. |
| 47 | Skips to the next loop iteration. |
| 48 | Marks the boundary of a code block. |
| 49 | Stores or updates a value with `ans = Math.min(ans, node.val - pre)`. The expression on the right is evaluated before assignment. |
| 50 | Stores or updates a value with `pre = node.val`. The expression on the right is evaluated before assignment. |
| 51 | Checks `(node.right != null) `. The following branch runs only when this test is true. |
| 52 | Evaluates or continues `stk.push(new Frame(node.right, 0));`. Read it together with the surrounding lines to see how the result is used. |
| 53 | Marks the boundary of a code block. |
| 54 | Marks the boundary of a code block. |
| 55 | Ends this function and gives back `ans`. |
| 56 | Marks the boundary of a code block. |
| 57 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0530.Minimum%20Absolute%20Difference%20in%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Visit a binary search tree in sorted order using an explicit stack.
2. Keep the previous value and compare it with the current value. In sorted order, the smallest gap occurs between neighbors.
3. Update the minimum gap and continue to the right subtree.

**Example.** For sorted values [1,4,6], the gaps are 3 and 2, so return 2.
