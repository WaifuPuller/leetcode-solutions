# Path Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check for a root-to-leaf path with a target sum.

## Follow the approach

Subtract each visited value and test the remainder at leaves.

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
| 19 | Stores or updates a value with `function<bool(TreeNode*, int)> dfs = [&](TreeNode* root, int s) -> int {`. The expression on the right is evaluated before assignment. |
| 20 | Checks `(!root) return false;`. The following branch runs only when this test is true. |
| 21 | Updates a value in place using `s += root->val`. |
| 22 | Checks `(!root->left && !root->right && s == targetSum) return true;`. The following branch runs only when this test is true. |
| 23 | Ends this function and gives back `dfs(root->left, s) \\|\\| dfs(root->right, s)`. |
| 24 | Marks the boundary of a code block. |
| 25 | Ends this function and gives back `dfs(root, 0)`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0112.Path%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
