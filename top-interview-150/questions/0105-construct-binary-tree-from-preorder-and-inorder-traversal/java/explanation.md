# Construct Binary Tree from Preorder and Inorder Traversal — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Build a tree from preorder and inorder traversals.

## Follow the approach

Use the preorder root to split the inorder sequence into left and right subtrees.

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
| 20 | Evaluates or continues `private List<Integer> preorder;`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Stores or updates a value with `private Map<Integer, List<Integer>> d = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 23 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 24 | Stores or updates a value with `int n = preOrder.size()`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `this.preorder = preOrder`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 27 | Evaluates or continues `d.computeIfAbsent(inOrder.get(i), k -> new ArrayList<>()).add(i);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Ends this function and gives back `dfs(0, 0, n)`. |
| 30 | Marks the boundary of a code block. |
| 32 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 33 | Stores or updates a value with `List<TreeNode> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 34 | Checks `(n <= 0) `. The following branch runs only when this test is true. |
| 35 | Evaluates or continues `ans.add(null);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Ends this function and gives back `ans`. |
| 37 | Marks the boundary of a code block. |
| 38 | Stores or updates a value with `int v = preorder.get(i)`. The expression on the right is evaluated before assignment. |
| 39 | Repeats the enclosed steps using `(int k : d.get(v)) `. Each iteration updates the loop variables. |
| 40 | Checks `(k >= j && k < j + n) `. The following branch runs only when this test is true. |
| 41 | Repeats the enclosed steps using `(TreeNode l : dfs(i + 1, j, k - j)) `. Each iteration updates the loop variables. |
| 42 | Repeats the enclosed steps using `(TreeNode r : dfs(i + 1 + k - j, k + 1, n - 1 - (k - j))) `. Each iteration updates the loop variables. |
| 43 | Evaluates or continues `ans.add(new TreeNode(v, l, r));`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |
| 47 | Marks the boundary of a code block. |
| 48 | Ends this function and gives back `ans`. |
| 49 | Marks the boundary of a code block. |
| 50 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0105.Construct%20Binary%20Tree%20from%20Preorder%20and%20Inorder%20Traversal/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
