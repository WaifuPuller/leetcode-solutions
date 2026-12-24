# Lowest Common Ancestor of a Binary Tree — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the lowest common ancestor of two tree nodes.

## Follow the approach

Return a match from each subtree and identify where the matches meet.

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
| 10 | Stores or updates a value with `*     TreeNode(int x) { val = x; }`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `* }`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Defines a type that groups related data and operations. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Checks `(root == null \\|\\| root == p \\|\\| root == q) `. The following branch runs only when this test is true. |
| 16 | Ends this function and gives back `root`. |
| 17 | Marks the boundary of a code block. |
| 18 | Stores or updates a value with `var left = lowestCommonAncestor(root.left, p, q)`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `var right = lowestCommonAncestor(root.right, p, q)`. The expression on the right is evaluated before assignment. |
| 20 | Checks `(left != null && right != null) `. The following branch runs only when this test is true. |
| 21 | Ends this function and gives back `root`. |
| 22 | Marks the boundary of a code block. |
| 23 | Ends this function and gives back `left == null ? right : left`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0236.Lowest%20Common%20Ancestor%20of%20a%20Binary%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Return immediately when the current node is empty or equals either target.
2. Search both child subtrees. A returned node means that subtree contains a target or its common ancestor.
3. If both sides return a node, the current node is the answer. Otherwise return the nonempty side.

**Example.** In a tree with root 3 and children 5 and 1, the ancestor of 5 and 1 is 3.
