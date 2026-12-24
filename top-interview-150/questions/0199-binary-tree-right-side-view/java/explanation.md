# Binary Tree Right Side View — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Return the tree's right-side view.

## Follow the approach

Process one level at a time and record its last node.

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
| 20 | Stores or updates a value with `private List<Integer> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Evaluates or continues `dfs(root, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Ends this function and gives back `ans`. |
| 25 | Marks the boundary of a code block. |
| 27 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 28 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `no value`. |
| 30 | Marks the boundary of a code block. |
| 31 | Checks `(ans.size() == depth) `. The following branch runs only when this test is true. |
| 32 | Evaluates or continues `ans.add(root.val);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Marks the boundary of a code block. |
| 34 | Evaluates or continues `dfs(root.right, depth + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Evaluates or continues `dfs(root.left, depth + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0199.Binary%20Tree%20Right%20Side%20View/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Visit the right child before the left child, carrying the current depth.
2. The first node reached at each depth is the rightmost visible node at that depth. Append its value when the answer length equals the depth.
3. Continue down both sides so deeper nodes on the left are included when no right-side node reaches that level.

**Example.** For [1,2,3,null,5,null,4], the visible values are [1,3,4].
