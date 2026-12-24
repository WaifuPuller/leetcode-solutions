# Convert Sorted Array to Binary Search Tree — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Build a balanced BST from a sorted array.

## Follow the approach

Choose the middle value as root and recursively build both halves.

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
| 20 | Evaluates or continues `private int[] nums;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Stores or updates a value with `this.nums = nums`. The expression on the right is evaluated before assignment. |
| 24 | Ends this function and gives back `dfs(0, nums.length - 1)`. |
| 25 | Marks the boundary of a code block. |
| 27 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 28 | Checks `(l > r) `. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `null`. |
| 30 | Marks the boundary of a code block. |
| 31 | Stores or updates a value with `int mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `new TreeNode(nums[mid], dfs(l, mid - 1), dfs(mid + 1, r))`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0108.Convert%20Sorted%20Array%20to%20Binary%20Search%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Choose the middle value of the sorted array as the root of a subtree.
2. Recursively build the left subtree from values before the middle and the right subtree from values after it.
3. Return an empty subtree when the range is empty. Choosing the middle keeps the tree balanced.

**Example.** For [-1,0,2], choose 0 as root with -1 and 2 as children.
