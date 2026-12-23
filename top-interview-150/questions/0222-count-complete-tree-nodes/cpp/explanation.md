# Count Complete Tree Nodes — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count nodes in a complete binary tree.

## Follow the approach

Compare subtree heights to count a perfect side in constant time per level.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* Definition for a binary tree node.`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `* struct TreeNode {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     TreeNode *left;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*     TreeNode *right;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `*     TreeNode() : val(0), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `*     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `* };`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Defines a type that groups related data and operations. |
| 17 | Sets the visibility of the members that follow. |
| 18 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 19 | Checks `(!root) `. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `0`. |
| 21 | Marks the boundary of a code block. |
| 22 | Stores or updates a value with `int left = depth(root->left)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `int right = depth(root->right)`. The expression on the right is evaluated before assignment. |
| 24 | Checks `(left == right) `. The following branch runs only when this test is true. |
| 25 | Ends this function and gives back `(1 << left) + countNodes(root->right)`. |
| 26 | Marks the boundary of a code block. |
| 27 | Ends this function and gives back `(1 << right) + countNodes(root->left)`. |
| 28 | Marks the boundary of a code block. |
| 30 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 31 | Stores or updates a value with `int d = 0`. The expression on the right is evaluated before assignment. |
| 32 | Repeats the enclosed steps using `(; root; root = root->left) `. Each iteration updates the loop variables. |
| 33 | Updates a value in place using `++d`. |
| 34 | Marks the boundary of a code block. |
| 35 | Ends this function and gives back `d`. |
| 36 | Marks the boundary of a code block. |
| 37 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0222.Count%20Complete%20Tree%20Nodes/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
