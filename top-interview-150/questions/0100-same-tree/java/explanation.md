# Same Tree — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether two trees are identical.

## Follow the approach

Compare node values and recursively compare corresponding children.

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
| 21 | Checks `(p == q) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `true`. |
| 23 | Marks the boundary of a code block. |
| 24 | Checks `(p == null \\|\\| q == null) `. The following branch runs only when this test is true. |
| 25 | Ends this function and gives back `false`. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `Deque<TreeNode> q1 = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `Deque<TreeNode> q2 = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `q1.offer(p);`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `q2.offer(q);`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Repeats the enclosed steps while `(!q1.isEmpty() && !q2.isEmpty()) ` remains true. |
| 32 | Stores or updates a value with `p = q1.poll()`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `q = q2.poll()`. The expression on the right is evaluated before assignment. |
| 34 | Checks `(p.val != q.val) `. The following branch runs only when this test is true. |
| 35 | Ends this function and gives back `false`. |
| 36 | Marks the boundary of a code block. |
| 37 | Stores or updates a value with `TreeNode la = p.left, ra = p.right`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `TreeNode lb = q.left, rb = q.right`. The expression on the right is evaluated before assignment. |
| 39 | Checks `((la != null && lb == null) \\|\\| (lb != null && la == null)) `. The following branch runs only when this test is true. |
| 40 | Ends this function and gives back `false`. |
| 41 | Marks the boundary of a code block. |
| 42 | Checks `((ra != null && rb == null) \\|\\| (rb != null && ra == null)) `. The following branch runs only when this test is true. |
| 43 | Ends this function and gives back `false`. |
| 44 | Marks the boundary of a code block. |
| 45 | Checks `(la != null) `. The following branch runs only when this test is true. |
| 46 | Evaluates or continues `q1.offer(la);`. Read it together with the surrounding lines to see how the result is used. |
| 47 | Evaluates or continues `q2.offer(lb);`. Read it together with the surrounding lines to see how the result is used. |
| 48 | Marks the boundary of a code block. |
| 49 | Checks `(ra != null) `. The following branch runs only when this test is true. |
| 50 | Evaluates or continues `q1.offer(ra);`. Read it together with the surrounding lines to see how the result is used. |
| 51 | Evaluates or continues `q2.offer(rb);`. Read it together with the surrounding lines to see how the result is used. |
| 52 | Marks the boundary of a code block. |
| 53 | Marks the boundary of a code block. |
| 54 | Ends this function and gives back `true`. |
| 55 | Marks the boundary of a code block. |
| 56 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0100.Same%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
