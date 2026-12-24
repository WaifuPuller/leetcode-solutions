# Kth Smallest Element in a BST — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the kth smallest value in a BST.

## Follow the approach

Count nodes during an inorder traversal.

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
| 21 | Stores or updates a value with `BST bst = new BST(root)`. The expression on the right is evaluated before assignment. |
| 22 | Ends this function and gives back `bst.kthSmallest(k)`. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 26 | Defines a type that groups related data and operations. |
| 27 | Evaluates or continues `private TreeNode root;`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `private Map<TreeNode, Integer> cnt = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 30 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 31 | Stores or updates a value with `this.root = root`. The expression on the right is evaluated before assignment. |
| 32 | Evaluates or continues `count(root);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Marks the boundary of a code block. |
| 35 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 36 | Stores or updates a value with `TreeNode node = root`. The expression on the right is evaluated before assignment. |
| 37 | Repeats the enclosed steps while `(node != null) ` remains true. |
| 38 | Stores or updates a value with `int v = node.left == null ? 0 : cnt.get(node.left)`. The expression on the right is evaluated before assignment. |
| 39 | Checks `(v == k - 1) `. The following branch runs only when this test is true. |
| 40 | Ends this function and gives back `node.val`. |
| 41 | Marks the boundary of a code block. |
| 42 | Checks `(v < k - 1) `. The following branch runs only when this test is true. |
| 43 | Stores or updates a value with `node = node.right`. The expression on the right is evaluated before assignment. |
| 44 | Updates a value in place using `k -= (v + 1)`. |
| 45 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 46 | Stores or updates a value with `node = node.left`. The expression on the right is evaluated before assignment. |
| 47 | Marks the boundary of a code block. |
| 48 | Marks the boundary of a code block. |
| 49 | Ends this function and gives back `0`. |
| 50 | Marks the boundary of a code block. |
| 52 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 53 | Checks `(root == null) `. The following branch runs only when this test is true. |
| 54 | Ends this function and gives back `0`. |
| 55 | Marks the boundary of a code block. |
| 56 | Stores or updates a value with `int n = 1 + count(root.left) + count(root.right)`. The expression on the right is evaluated before assignment. |
| 57 | Evaluates or continues `cnt.put(root, n);`. Read it together with the surrounding lines to see how the result is used. |
| 58 | Ends this function and gives back `n`. |
| 59 | Marks the boundary of a code block. |
| 60 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0230.Kth%20Smallest%20Element%20in%20a%20BST/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Count the number of nodes in each subtree and store those counts.
2. At a node, compare k with the size of its left subtree plus one.
3. If k matches, return the node. If k is larger, subtract the left size and one before moving right. Otherwise move left.

**Example.** For root 3 with children 1 and 4 and right child of 1 equal to 2, k = 2 returns 2.
